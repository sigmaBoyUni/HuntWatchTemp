#pragma once
#include <BNMIncludes.hpp>

#undef k_ELobbyComparisonEqualToOrLessThan
#undef k_ELobbyComparisonLessThan
#undef k_ELobbyComparisonEqual
#undef k_ELobbyComparisonGreaterThan
#undef k_ELobbyComparisonEqualToOrGreaterThan
#undef k_ELobbyComparisonNotEqual
namespace Steamworks {
	enum class ELobbyComparison : int
	{
		k_ELobbyComparisonEqualToOrLessThan = -2,
		k_ELobbyComparisonLessThan = -1,
		k_ELobbyComparisonEqual = 0,
		k_ELobbyComparisonGreaterThan = 1,
		k_ELobbyComparisonEqualToOrGreaterThan = 2,
		k_ELobbyComparisonNotEqual = 3
	};
}
