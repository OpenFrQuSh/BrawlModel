// Fill out your copyright notice in the Description page of Project Settings.
#include "OnlineSubsystem/BluePrintCheckSessionStatusAsync.h"


UBluePrintCheckSessionStatusAsync* UBluePrintCheckSessionStatusAsync::ChckSessionStatus(UObject* WorldContextObject, float RefreshTime)
{
    //创建并初始化异步任务
    UBluePrintCheckSessionStatusAsync* Node = NewObject<UBluePrintCheckSessionStatusAsync>();
    Node->RefreshInterval = RefreshTime;
    //将GameInstance设置为WorldContextObject的GameInstance
    Node->GameInstance = Cast<UGameInstance>(WorldContextObject);

    return Node;
}

void UBluePrintCheckSessionStatusAsync::Activate()
{
    //获取当前世界和玩家控制器
    UWorld* World = GameInstance->GetWorld();
    if (!World)
    {
        UE_LOG(LogTemp, Warning, TEXT("当前世界无效，意味着初始化失败，此类将无法实现功能"));
        return;
    }

    CurrentPlayerController = World->GetFirstPlayerController();
    if (!CurrentPlayerController)
    {
        UE_LOG(LogTemp, Warning, TEXT("当前玩家控制器无效，此类将丢失部分功能"));
        return;
    }

    //获取当前被玩家控制器控制的 Pawn
    APawn* CurrentPawn = CurrentPlayerController->GetPawn();
    if (!CurrentPawn)
    {
        UE_LOG(LogTemp, Warning, TEXT("当前玩家的Pawn无效"));
        return;
    }

    //获取当前Pawn的PlayerState
    CurrentPlayerStatus = CurrentPawn->GetPlayerState();

    //判断是否是服务端
    if (CurrentPlayerController->HasAuthority())
    {
        //当前是服务端，直接触发OnServer，并返回结果
        UE_LOG(LogTemp, Warning, TEXT("判断是否是服务端：是服务端"));
        OnServer.Broadcast(float(0.f) );
    }
    else 
    {
        UE_LOG(LogTemp, Warning, TEXT("判断是否是客户端：是客户端"));
        //当前是客户端，激活定时器执行网络检查
        World->GetTimerManager().SetTimer
        (
            //定时器
            RefreshTimerHandle,
            //调用的对象和函数是谁
            this,
            &UBluePrintCheckSessionStatusAsync::TickUpdate,
            //update更新的时间
            RefreshInterval,
            //是否循环
            true
            );
    }
}

void UBluePrintCheckSessionStatusAsync::TickUpdate()
{
    

    //获取当前ping值
    float NOtUpdateCurrentPing = GetCurrentPlayerPing();

    //判断网络是否可用
    if (CheckNetworkAvailability(NOtUpdateCurrentPing))
    {
        //网络可用，触发OnClient并返回ping值
        //存储ping值
        UE_LOG(LogTemp, Warning, TEXT("执行OnClient引脚"));
        UE_LOG(LogTemp, Warning, TEXT(" NOtUpdateCurrentPing的值：%f"),NOtUpdateCurrentPing);
        OnClient.Broadcast(NOtUpdateCurrentPing);
    }
    else
    {
        //网络不可用，触发ClientConnectionOvertime
        UE_LOG(LogTemp, Warning, TEXT("执行ClientConnectionOvertime引脚"));
        ClientConnectionOvertime.Broadcast(NOtUpdateCurrentPing);
    }
}

bool UBluePrintCheckSessionStatusAsync::CheckNetworkAvailability(int32 NetworkDelay)
{
   bool bValid;
   if (NetworkDelay > 999)
   {
       bValid = false;
   }
   else
   {
       bValid = true;
   }
   
    return bValid;
}

//获取动态参数实现逻辑
float UBluePrintCheckSessionStatusAsync::GetCurrentPlayerPing() const
{
    float UpdateCurrentPing = 0.f;
    //判断当前是否是服务端
    if (CurrentPlayerController->HasAuthority())
    {
        UE_LOG(LogTemp, Warning,TEXT("当前玩家为服务端"));
    }
    else
    {
        UE_LOG(LogTemp, Warning,TEXT("当前玩家为客户端"));
        //获取ping，单位：MS
        UpdateCurrentPing = CurrentPlayerStatus->GetPingInMilliseconds();
    }
	
    return UpdateCurrentPing;
}
