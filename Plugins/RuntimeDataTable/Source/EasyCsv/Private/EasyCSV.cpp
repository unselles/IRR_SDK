#include "EasyCSV.h"

UEasyCSV::UEasyCSV() {
}

bool UEasyCSV::SaveStringToFileWithFullPath(const FString& InString, const FString& InFullPath) {
    return false;
}

bool UEasyCSV::SaveStringToFile(const FString& InString, const FString& InDirectory, const FString& Filename, const FString& Extension) {
    return false;
}

FString UEasyCSV::ReplaceEscapedCharacters(const FString& InString) {
    return TEXT("");
}

bool UEasyCSV::MakeCsvInfoStructFromString(const FString& InString, FEasyCsvInfo& OutCsvInfo, bool ParseHeaders, bool ParseKeys) {
    return false;
}

bool UEasyCSV::MakeCsvInfoStructFromFile(const FString& InPath, FEasyCsvInfo& OutCsvInfo, bool ParseHeaders, bool ParseKeys) {
    return false;
}

bool UEasyCSV::LoadStringFromLocalFile(const FString& InPath, FString& OutString) {
    return false;
}

FString UEasyCSV::GetRowValueAsString(const FEasyCsvInfo& CSV_Info, const FString& ColumnName, const FName RowKey, bool& Success) {
    return TEXT("");
}

int32 UEasyCSV::GetRowCount(const FEasyCsvInfo& CSV_Info) {
    return 0;
}

TArray<FString> UEasyCSV::GetRowAsStringArray(const FEasyCsvInfo& CSV_Info, const FName RowKey, bool& Success) {
    return TArray<FString>();
}

TArray<FName> UEasyCSV::GetMapKeys(const FEasyCsvInfo& CSV_Info) {
    return TArray<FName>();
}

int32 UEasyCSV::GetMapKeyIndex(const FEasyCsvInfo& CSV_Info, const FName Key) {
    return 0;
}

TArray<FString> UEasyCSV::GetMapHeaders(const FEasyCsvInfo& CSV_Info) {
    return TArray<FString>();
}

void UEasyCSV::GetFTextComponentsFromRepresentativeFString(const FString& InString, FString& NameSpace, FString& Key, FString& SourceString) {
}

int32 UEasyCSV::GetColumnCount(const FEasyCsvInfo& CSV_Info) {
    return 0;
}

TArray<FString> UEasyCSV::GetColumnAsStringArray(const FEasyCsvInfo& CSV_Info, const FString& ColumnName, bool& Success) {
    return TArray<FString>();
}

FString UEasyCSV::EscapeCharacters(const FString& InString) {
    return TEXT("");
}

bool UEasyCSV::DoesStringRepresentContainer(const FString& InString) {
    return false;
}

TArray<FRotator> UEasyCSV::ConvertStringToRotatorArray(const FString& InString) {
    return TArray<FRotator>();
}

FRotator UEasyCSV::ConvertStringToRotator(const FString& InString) {
    return FRotator{};
}

TArray<FQuat> UEasyCSV::ConvertStringToQuatArray(const FString& InString) {
    return TArray<FQuat>();
}

FQuat UEasyCSV::ConvertStringToQuat(const FString& InString) {
    return FQuat{};
}

TArray<FRotator> UEasyCSV::ConvertQuatStringToRotatorArray(const FString& InString) {
    return TArray<FRotator>();
}

FRotator UEasyCSV::ConvertQuatStringToRotator(const FString& InString) {
    return FRotator{};
}


