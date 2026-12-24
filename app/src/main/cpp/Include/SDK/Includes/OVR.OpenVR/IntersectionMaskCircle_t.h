#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct IntersectionMaskCircle_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "IntersectionMaskCircle_t", BNM::Image("Oculus.VR.dll"));
			}
			
			float m_flCenterX;
			float m_flCenterY;
			float m_flRadius;
			
			
		};
	}
}
