#pragma once
#include <BNMIncludes.hpp>

#undef Active
#undef Snapshot
namespace PlayFab {
	namespace ExperimentationModels {
		enum class ExperimentType : int
		{
			Active = 0,
			Snapshot = 1
		};
	}
}
