#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct NotificationBitmap_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "NotificationBitmap_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::nuint m_pImageData;
			int m_nWidth;
			int m_nHeight;
			int m_nBytesPerPixel;
			
			
		};
	}
}
