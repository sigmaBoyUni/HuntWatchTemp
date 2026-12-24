#pragma once
#include <BNMIncludes.hpp>

#undef k_EGameIDTypeApp
#undef k_EGameIDTypeGameMod
#undef k_EGameIDTypeShortcut
#undef k_EGameIDTypeP2P
namespace GlobalNamespace {
	enum class EGameIDType : int
	{
		k_EGameIDTypeApp = 0,
		k_EGameIDTypeGameMod = 1,
		k_EGameIDTypeShortcut = 2,
		k_EGameIDTypeP2P = 3
	};
}
