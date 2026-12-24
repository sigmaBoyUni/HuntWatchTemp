#pragma once
#include <BNMIncludes.hpp>

#undef Microsoft
#undef Internet
namespace PlayFab {
	namespace MultiplayerModels {
		enum class RoutingType : int
		{
			Microsoft = 0,
			Internet = 1
		};
	}
}
