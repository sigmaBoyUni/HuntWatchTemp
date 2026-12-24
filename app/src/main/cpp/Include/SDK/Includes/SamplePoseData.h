#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SamplePoseData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SamplePoseData", BNM::Image("Oculus.Interaction.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* TransformPose;
		BNM::Structures::Unity::Vector3 LinearVelocity;
		BNM::Structures::Unity::Vector3 AngularVelocity;
		float Time;
		
		
	};
}
