#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VROverlayIntersectionMaskPrimitive_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VROverlayIntersectionMaskPrimitive_t", BNM::Image("Oculus.VR.dll"));
			}
			
			int m_nPrimitiveType;
			BNM::IL2CPP::Il2CppObject* m_Primitive;
			
			
		};
	}
}
