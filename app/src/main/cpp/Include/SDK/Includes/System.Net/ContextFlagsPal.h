#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Delegate
#undef MutualAuth
#undef ReplayDetect
#undef SequenceDetect
#undef Confidentiality
#undef UseSessionKey
#undef AllocateMemory
#undef Connection
#undef InitExtendedError
#undef AcceptExtendedError
#undef InitStream
#undef AcceptStream
#undef InitIntegrity
#undef AcceptIntegrity
#undef InitManualCredValidation
#undef InitUseSuppliedCreds
#undef InitIdentify
#undef AcceptIdentify
#undef ProxyBindings
#undef AllowMissingBindings
#undef UnverifiedTargetName
namespace System {
	namespace Net {
		enum class ContextFlagsPal : int
		{
			None = 0,
			Delegate = 1,
			MutualAuth = 2,
			ReplayDetect = 4,
			SequenceDetect = 8,
			Confidentiality = 16,
			UseSessionKey = 32,
			AllocateMemory = 256,
			Connection = 2048,
			InitExtendedError = 16384,
			AcceptExtendedError = 32768,
			InitStream = 32768,
			AcceptStream = 65536,
			InitIntegrity = 65536,
			AcceptIntegrity = 131072,
			InitManualCredValidation = 524288,
			InitUseSuppliedCreds = 128,
			InitIdentify = 131072,
			AcceptIdentify = 524288,
			ProxyBindings = 67108864,
			AllowMissingBindings = 268435456,
			UnverifiedTargetName = 536870912
		};
	}
}
