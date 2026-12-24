#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct JointRotationFeatureState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "JointRotationFeatureState", BNM::Image("Oculus.Interaction.dll"));
		}
		
		BNM::Structures::Unity::Vector3 TargetAxis;
		float Amount;
		
		
	};
}
