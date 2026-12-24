#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HandGrabPoseData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HandGrabPoseData", BNM::Image("Oculus.Interaction.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* gripPose;
		BNM::IL2CPP::Il2CppObject* handPose;
		float scale;
		
		
	};
}
