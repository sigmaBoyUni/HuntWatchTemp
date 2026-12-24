#pragma once
#include <BNMIncludes.hpp>

#undef k_EUniverseInvalid
#undef k_EUniversePublic
#undef k_EUniverseBeta
#undef k_EUniverseInternal
#undef k_EUniverseDev
#undef k_EUniverseMax
namespace Steamworks {
	enum class EUniverse : int
	{
		k_EUniverseInvalid = 0,
		k_EUniversePublic = 1,
		k_EUniverseBeta = 2,
		k_EUniverseInternal = 3,
		k_EUniverseDev = 4,
		k_EUniverseMax = 5
	};
}
