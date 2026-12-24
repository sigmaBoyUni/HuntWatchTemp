#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct IVRSpatialAnchors
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "IVRSpatialAnchors", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* CreateSpatialAnchorFromDescriptor;
			BNM::IL2CPP::Il2CppObject* CreateSpatialAnchorFromPose;
			BNM::IL2CPP::Il2CppObject* GetSpatialAnchorPose;
			BNM::IL2CPP::Il2CppObject* GetSpatialAnchorDescriptor;
			
			
		};
	}
}
