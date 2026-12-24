#pragma once
#include <BNMIncludes.hpp>

#undef Min
#undef Max
#undef Average
namespace PlayFab {
	namespace MultiplayerModels {
		enum class AttributeMergeFunction : int
		{
			Min = 0,
			Max = 1,
			Average = 2
		};
	}
}
