#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FeatureStateSnapshot
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FeatureStateSnapshot", BNM::Image("Oculus.Interaction.dll"));
		}
		
		bool HasCurrentState;
		void* State;
		void* DesiredState;
		int LastUpdatedFrameId;
		double DesiredStateEntryTime;
		
		
	};
}
