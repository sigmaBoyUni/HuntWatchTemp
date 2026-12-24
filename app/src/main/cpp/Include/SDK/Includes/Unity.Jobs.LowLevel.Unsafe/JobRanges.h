#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Jobs {
		namespace LowLevel {
			namespace Unsafe {
				struct JobRanges
				{
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.Jobs.LowLevel.Unsafe", "JobRanges", BNM::Image("UnityEngine.CoreModule.dll"));
					}
					
					int BatchSize;
					int NumJobs;
					int TotalIterationCount;
					int NumPhases;
					BNM::Types::nuint StartEndIndex;
					BNM::Types::nuint PhaseData;
					
					
				};
			}
		}
	}
}
