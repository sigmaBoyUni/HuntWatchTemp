#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct GetControllerStateWithPoseUnion
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "GetControllerStateWithPoseUnion", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* pGetControllerStateWithPose;
		BNM::IL2CPP::Il2CppObject* pGetControllerStateWithPosePacked;
		
		
	};
}
