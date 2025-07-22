#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "EasyCsvInfo.h"
#include "EasyCSV.generated.h"

UCLASS(Blueprintable)
class EASYCSV_API UEasyCSV : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UEasyCSV();

    UFUNCTION(BlueprintCallable)
    static bool SaveStringToFileWithFullPath(const FString& InString, const FString& InFullPath);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveStringToFile(const FString& InString, const FString& InDirectory, const FString& Filename, const FString& Extension);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString ReplaceEscapedCharacters(const FString& InString);
    
    UFUNCTION(BlueprintCallable)
    static bool MakeCsvInfoStructFromString(const FString& InString, FEasyCsvInfo& OutCsvInfo, bool ParseHeaders, bool ParseKeys);
    
    UFUNCTION(BlueprintCallable)
    static bool MakeCsvInfoStructFromFile(const FString& InPath, FEasyCsvInfo& OutCsvInfo, bool ParseHeaders, bool ParseKeys);
    
    UFUNCTION(BlueprintCallable)
    static bool LoadStringFromLocalFile(const FString& InPath, FString& OutString);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetRowValueAsString(const FEasyCsvInfo& CSV_Info, const FString& ColumnName, const FName RowKey, bool& Success);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetRowCount(const FEasyCsvInfo& CSV_Info);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<FString> GetRowAsStringArray(const FEasyCsvInfo& CSV_Info, const FName RowKey, bool& Success);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<FName> GetMapKeys(const FEasyCsvInfo& CSV_Info);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetMapKeyIndex(const FEasyCsvInfo& CSV_Info, const FName Key);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<FString> GetMapHeaders(const FEasyCsvInfo& CSV_Info);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetFTextComponentsFromRepresentativeFString(const FString& InString, FString& NameSpace, FString& Key, FString& SourceString);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetColumnCount(const FEasyCsvInfo& CSV_Info);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<FString> GetColumnAsStringArray(const FEasyCsvInfo& CSV_Info, const FString& ColumnName, bool& Success);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString EscapeCharacters(const FString& InString);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool DoesStringRepresentContainer(const FString& InString);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<FRotator> ConvertStringToRotatorArray(const FString& InString);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FRotator ConvertStringToRotator(const FString& InString);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<FQuat> ConvertStringToQuatArray(const FString& InString);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FQuat ConvertStringToQuat(const FString& InString);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<FRotator> ConvertQuatStringToRotatorArray(const FString& InString);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FRotator ConvertQuatStringToRotator(const FString& InString);
    
};

