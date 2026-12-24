#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VROverlayIntersectionMaskPrimitive_Data_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VROverlayIntersectionMaskPrimitive_Data_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_Rectangle;
			BNM::IL2CPP::Il2CppObject* m_Circle;
			
			
		};
	}
}
