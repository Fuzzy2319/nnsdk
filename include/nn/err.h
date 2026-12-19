#pragma once

#include <cstddef>
#include <nn/err/err_ApplicationErrorArg.h>
#include <nn/err/err_ErrorCode.h>
#include <nn/err/err_ErrorMessageDatabaseVersion.h>
#include <nn/err/err_ErrorResultVariant.h>
#include <nn/err/err_ResultBacktrace.h>
#include <nn/err/err_SystemErrorArg.h>
#include <nn/nn_Result.h>
#include <nn/settings.h>
#include <nn/time.h>  //TODO: split time.h and change this to nn/time/time_PosixTime.h

namespace nn::err {
class EulaData;                       // TODO
class ErrorViewerJumpDestination {};  // TODO

ErrorCode ConvertResultToErrorCode(const Result& result);
bool CreateErrorViewerStartupParamForRecordedError(void*, uint64_t*, uint64_t, const char*,
                                                   const char*, time::PosixTime);
void ExecuteJump(ErrorViewerJumpDestination destination);
void GetErrorCodeString(char* outErrorCodeString, size_t errorCodeStrBufferSize,
                        ErrorCode errorCode);
void* GetErrorMessageDatabaseVersion(ErrorMessageDatabaseVersion* outVersion);
ErrorCode MakeErrorCode(uint32_t category, uint32_t number);
void ShowApplicationError(const ApplicationErrorArg& arg);
void ShowError(Result result);
void ShowError(ErrorCode errorCode);
void ShowError(const ErrorResultVariant& errorResultVariant);
void ShowError(Result result, ResultBacktrace& backtrace);
void ShowErrorRecord(Result result, time::PosixTime timestamp);
void ShowErrorRecord(ErrorCode errorCode, time::PosixTime timestamp);
void ShowErrorRecord(const void*, uint64_t);
void ShowErrorWithoutJump(Result result);
void ShowErrorWithoutJump(ErrorCode errorCode);
void ShowEula(settings::system::RegionCode regionCode);
void ShowSystemError(const SystemErrorArg& arg);
void ShowSystemUpdateEula(settings::system::RegionCode regionCode, EulaData& data);
void ShowUnacceptableAddOnContentVersionError();
void ShowUnacceptableApplicationVersionError();
}  // namespace nn::err
