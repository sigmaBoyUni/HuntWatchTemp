#pragma once
#include <BNMIncludes.hpp>

#undef k_ESteamUserStatTypeINVALID
#undef k_ESteamUserStatTypeINT
#undef k_ESteamUserStatTypeFLOAT
#undef k_ESteamUserStatTypeAVGRATE
#undef k_ESteamUserStatTypeACHIEVEMENTS
#undef k_ESteamUserStatTypeGROUPACHIEVEMENTS
#undef k_ESteamUserStatTypeMAX
namespace Steamworks {
	enum class ESteamUserStatType : int
	{
		k_ESteamUserStatTypeINVALID = 0,
		k_ESteamUserStatTypeINT = 1,
		k_ESteamUserStatTypeFLOAT = 2,
		k_ESteamUserStatTypeAVGRATE = 3,
		k_ESteamUserStatTypeACHIEVEMENTS = 4,
		k_ESteamUserStatTypeGROUPACHIEVEMENTS = 5,
		k_ESteamUserStatTypeMAX = 6
	};
}
