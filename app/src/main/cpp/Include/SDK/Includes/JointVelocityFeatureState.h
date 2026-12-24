#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct JointVelocityFeatureState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "JointVelocityFeatureState", BNM::Image("Oculus.Interaction.dll"));
		}
		
		BNM::Structures::Unity::Vector3 TargetVector;
		float Amount;
		
		
	};
}
