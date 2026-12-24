#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TransformProperties
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TransformProperties", BNM::Image("Oculus.Interaction.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* CenterEyePose;
		BNM::IL2CPP::Il2CppObject* WristPose;
		int Handedness;
		BNM::Structures::Unity::Vector3 TrackingSystemUp;
		BNM::Structures::Unity::Vector3 TrackingSystemForward;
		
		
	};
}
