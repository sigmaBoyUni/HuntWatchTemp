#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct DriverDirectMode_FrameTiming
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "DriverDirectMode_FrameTiming", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::uint m_nSize;
			BNM::Types::uint m_nNumFramePresents;
			BNM::Types::uint m_nNumMisPresented;
			BNM::Types::uint m_nNumDroppedFrames;
			BNM::Types::uint m_nReprojectionFlags;
			
			
		};
	}
}
