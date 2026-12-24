#pragma once
#include <BNMIncludes.hpp>

#undef Opened
#undef Closed
#undef Start
#undef End
namespace PlayFab {
	namespace ClientModels {
		enum class AdActivity : int
		{
			Opened = 0,
			Closed = 1,
			Start = 2,
			End = 3
		};
	}
}
