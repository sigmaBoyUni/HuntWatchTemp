#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRPose
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRPose", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Structures::Unity::Vector3 position;
		BNM::Structures::Unity::Quaternion orientation;
		
		
	};
}
