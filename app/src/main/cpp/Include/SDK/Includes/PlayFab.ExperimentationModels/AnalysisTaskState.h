#pragma once
#include <BNMIncludes.hpp>

#undef Waiting
#undef ReadyForSubmission
#undef SubmittingToPipeline
#undef Running
#undef Completed
#undef Failed
#undef Canceled
namespace PlayFab {
	namespace ExperimentationModels {
		enum class AnalysisTaskState : int
		{
			Waiting = 0,
			ReadyForSubmission = 1,
			SubmittingToPipeline = 2,
			Running = 3,
			Completed = 4,
			Failed = 5,
			Canceled = 6
		};
	}
}
