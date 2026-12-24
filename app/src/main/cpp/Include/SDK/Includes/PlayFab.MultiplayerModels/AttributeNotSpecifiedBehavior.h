#pragma once
#include <BNMIncludes.hpp>

#undef UseDefault
#undef MatchAny
namespace PlayFab {
	namespace MultiplayerModels {
		enum class AttributeNotSpecifiedBehavior : int
		{
			UseDefault = 0,
			MatchAny = 1
		};
	}
}
