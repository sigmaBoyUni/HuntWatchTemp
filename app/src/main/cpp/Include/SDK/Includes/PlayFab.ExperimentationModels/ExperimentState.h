#pragma once
#include <BNMIncludes.hpp>

#undef New
#undef Started
#undef Stopped
#undef Deleted
namespace PlayFab {
	namespace ExperimentationModels {
		enum class ExperimentState : int
		{
			New = 0,
			Started = 1,
			Stopped = 2,
			Deleted = 3
		};
	}
}
