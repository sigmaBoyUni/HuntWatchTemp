#pragma once
#include <BNMIncludes.hpp>

#undef OK
#undef Unknown
#undef SDKError
#undef UnsupportedProtocol
#undef MalformattedUrl
#undef CannotResolveProxy
#undef CannotResolveHost
#undef CannotConnectToHost
#undef AccessDenied
#undef GenericHttpError
#undef WriteError
#undef ReadError
#undef OutOfMemory
#undef Timeout
#undef HTTPPostError
#undef SSLCannotConnect
#undef Aborted
#undef TooManyRedirects
#undef ReceivedNoData
#undef SSLNotSupported
#undef FailedToSendData
#undef FailedToReceiveData
#undef SSLCertificateError
#undef SSLCipherNotAvailable
#undef SSLCACertError
#undef UnrecognizedContentEncoding
#undef LoginFailed
#undef SSLShutdownFailed
#undef NoInternetConnection
namespace GlobalNamespace {
	enum class UnityWebRequestError : int
	{
		OK = 0,
		Unknown = 1,
		SDKError = 2,
		UnsupportedProtocol = 3,
		MalformattedUrl = 4,
		CannotResolveProxy = 5,
		CannotResolveHost = 6,
		CannotConnectToHost = 7,
		AccessDenied = 8,
		GenericHttpError = 9,
		WriteError = 10,
		ReadError = 11,
		OutOfMemory = 12,
		Timeout = 13,
		HTTPPostError = 14,
		SSLCannotConnect = 15,
		Aborted = 16,
		TooManyRedirects = 17,
		ReceivedNoData = 18,
		SSLNotSupported = 19,
		FailedToSendData = 20,
		FailedToReceiveData = 21,
		SSLCertificateError = 22,
		SSLCipherNotAvailable = 23,
		SSLCACertError = 24,
		UnrecognizedContentEncoding = 25,
		LoginFailed = 26,
		SSLShutdownFailed = 27,
		NoInternetConnection = 28
	};
}
