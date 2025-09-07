// Fill out your copyright notice in the Description page of Project Settings.

#pragma once
#include "OnlineSessionSettings.h"
#include "CoreMinimal.h"
#include "OnlineSessionStruct.generated.h"

USTRUCT(BlueprintType)
struct FBluePrint_SessionResult
{
	GENERATED_BODY()
	//发起者ip
	UPROPERTY(BlueprintReadWrite)
	FString RoomID = TEXT("");
	//房间名
	UPROPERTY(BlueprintReadWrite)
	FString RoomName = TEXT("");
	//最大人数
	UPROPERTY(BlueprintReadWrite)
	int32 MaxPlayer = 0;
	//房间密码
	UPROPERTY(BlueprintReadWrite)
	FString RoomPassword = TEXT("");
	//当前人数
	UPROPERTY(BlueprintReadWrite)
	int32 CurrentPlayer = 0;
	//ping
	UPROPERTY(BlueprintReadWrite)
	int32 PlayerPing = 0;
	void SetOnlineResult(const FOnlineSessionSearchResult& Result);
	
};
