#pragma once
#include <BNMIncludes.hpp>

#undef PlayFab_Serializer
#undef PlayFab_Transport
namespace PlayFab {
	enum class PluginContract : int
	{
		PlayFab_Serializer = 0,
		PlayFab_Transport = 1
	};
}
