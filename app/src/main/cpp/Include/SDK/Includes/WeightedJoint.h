#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct WeightedJoint
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "WeightedJoint", BNM::Image("Oculus.Interaction.dll"));
		}
		
		int handJointId;
		float weight;
		
		
	};
}
