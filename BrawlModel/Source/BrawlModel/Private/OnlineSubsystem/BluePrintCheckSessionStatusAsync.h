// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintAsyncActionBase.h"
#include "GameSessionSubsystem.h"
#include "Engine/World.h"
#include "TimerManager.h"
#include "OnlineSessionStruct.h"
#include "BluePrintCheckSessionStatusAsync.generated.h"


 //异步任务，用于检查房间的状态，并且判断网络是否可用，检查结果将决定执行成功或失败。
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnCheckSessionStatusResult, float, PingValue);

UCLASS()
class UBluePrintCheckSessionStatusAsync : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	//服务端执行此引脚
	UPROPERTY(BlueprintAssignable)
	FOnCheckSessionStatusResult OnServer;
	//客户端执行此引脚
	UPROPERTY(BlueprintAssignable)
	FOnCheckSessionStatusResult OnClient;

	//客户端网络不可用时，执行此引脚
	UPROPERTY(BlueprintAssignable)
	FOnCheckSessionStatusResult ClientConnectionOvertime;

	/*蓝图调用，它会激活定时器，需要设置一个合理的RefreshTime，避免无意义更新
	 * OnServer：这是服务端会执行的引脚，它只会执行一次，用于在蓝图中对服务端后续操作。--需要注意PingValue返回为0
	 * OnClient：这是客户端会执行的引脚，它会根据RefreshTime间隔执行，用于在蓝图中对客户端的ping执行update，PingValue返回当前比较准确的ping--需要注意它有个简单的网络可用判断，当条件满足时，它不会执行此引脚
	 * ClientConnectionOvertime：这是客户端网络不可用时执行的引脚，当条件满足时，它会执行此引脚，PingValue返回为0
	 */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext="WorldContextObject"), Category = "Online|Session")
	static UBluePrintCheckSessionStatusAsync* ChckSessionStatus(UObject* WorldContextObject, float RefreshTime);
	

	//重写Activate函数
	virtual void Activate() override;

	//GameSessionSubsystem
private:
	//当前玩家控制器和玩家状态
	UPROPERTY()
	APlayerController* CurrentPlayerController;
	UPROPERTY()
	APlayerState* CurrentPlayerStatus;
	
	//更新延迟和玩家当前数量函数
	void TickUpdate();

	//网络状态检测（是否在线）
	static bool CheckNetworkAvailability(int32 NetworkDelay);
    //刷新延迟和玩家当前数量的时间
	float RefreshInterval;
	//定时器句柄。方便蓝图设置无效，暂停，继续
	FTimerHandle RefreshTimerHandle;
	//当前游戏实例BP_GameInstance
	TWeakObjectPtr<UGameInstance> GameInstance;
	//实时持续全程获取ping
	UFUNCTION()
	float GetCurrentPlayerPing() const;
	
};