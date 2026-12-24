#pragma once
#include <BNMIncludes.hpp>

#undef NoFlags
#undef UseMachineKeyStore
#undef UseDefaultKeyContainer
#undef UseNonExportableKey
#undef UseExistingKey
#undef UseArchivableKey
#undef UseUserProtectedKey
#undef NoPrompt
#undef CreateEphemeralKey
namespace System {
	namespace Security {
		namespace Cryptography {
			enum class CspProviderFlags : int
			{
				NoFlags = 0,
				UseMachineKeyStore = 1,
				UseDefaultKeyContainer = 2,
				UseNonExportableKey = 4,
				UseExistingKey = 8,
				UseArchivableKey = 16,
				UseUserProtectedKey = 32,
				NoPrompt = 64,
				CreateEphemeralKey = 128
			};
		}
	}
}
