#pragma once
#include <BNMIncludes.hpp>

#undef Success
#undef NameResolutionFailure
#undef ConnectFailure
#undef ReceiveFailure
#undef SendFailure
#undef PipelineFailure
#undef RequestCanceled
#undef ProtocolError
#undef ConnectionClosed
#undef TrustFailure
#undef SecureChannelFailure
#undef ServerProtocolViolation
#undef KeepAliveFailure
#undef Pending
#undef Timeout
#undef ProxyNameResolutionFailure
#undef UnknownError
#undef MessageLengthLimitExceeded
#undef CacheEntryNotFound
#undef RequestProhibitedByCachePolicy
#undef RequestProhibitedByProxy
namespace System {
	namespace Net {
		enum class WebExceptionStatus : int
		{
			Success = 0,
			NameResolutionFailure = 1,
			ConnectFailure = 2,
			ReceiveFailure = 3,
			SendFailure = 4,
			PipelineFailure = 5,
			RequestCanceled = 6,
			ProtocolError = 7,
			ConnectionClosed = 8,
			TrustFailure = 9,
			SecureChannelFailure = 10,
			ServerProtocolViolation = 11,
			KeepAliveFailure = 12,
			Pending = 13,
			Timeout = 14,
			ProxyNameResolutionFailure = 15,
			UnknownError = 16,
			MessageLengthLimitExceeded = 17,
			CacheEntryNotFound = 18,
			RequestProhibitedByCachePolicy = 19,
			RequestProhibitedByProxy = 20
		};
	}
}
