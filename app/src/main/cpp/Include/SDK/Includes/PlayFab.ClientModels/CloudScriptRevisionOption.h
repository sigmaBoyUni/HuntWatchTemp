#pragma once
#include <BNMIncludes.hpp>

#undef Live
#undef Latest
#undef Specific
namespace PlayFab {
	namespace ClientModels {
		enum class CloudScriptRevisionOption : int
		{
			Live = 0,
			Latest = 1,
			Specific = 2
		};
	}
}
