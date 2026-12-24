#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct IntersectionMaskRectangle_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "IntersectionMaskRectangle_t", BNM::Image("Oculus.VR.dll"));
			}
			
			float m_flTopLeftX;
			float m_flTopLeftY;
			float m_flWidth;
			float m_flHeight;
			
			
		};
	}
}
