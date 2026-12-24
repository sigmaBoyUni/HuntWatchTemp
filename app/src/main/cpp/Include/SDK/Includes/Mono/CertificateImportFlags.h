#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef DisableNativeBackend
#undef DisableAutomaticFallback
namespace Mono {
	enum class CertificateImportFlags : int
	{
		None = 0,
		DisableNativeBackend = 1,
		DisableAutomaticFallback = 2
	};
}
