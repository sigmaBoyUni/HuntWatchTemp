#pragma once
#include <BNMIncludes.hpp>

#undef k_ELobbyDistanceFilterClose
#undef k_ELobbyDistanceFilterDefault
#undef k_ELobbyDistanceFilterFar
#undef k_ELobbyDistanceFilterWorldwide
namespace Steamworks {
	enum class ELobbyDistanceFilter : int
	{
		k_ELobbyDistanceFilterClose = 0,
		k_ELobbyDistanceFilterDefault = 1,
		k_ELobbyDistanceFilterFar = 2,
		k_ELobbyDistanceFilterWorldwide = 3
	};
}
