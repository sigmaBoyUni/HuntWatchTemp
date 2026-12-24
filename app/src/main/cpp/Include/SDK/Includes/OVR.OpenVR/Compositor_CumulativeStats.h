#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct Compositor_CumulativeStats
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "Compositor_CumulativeStats", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::uint m_nPid;
			BNM::Types::uint m_nNumFramePresents;
			BNM::Types::uint m_nNumDroppedFrames;
			BNM::Types::uint m_nNumReprojectedFrames;
			BNM::Types::uint m_nNumFramePresentsOnStartup;
			BNM::Types::uint m_nNumDroppedFramesOnStartup;
			BNM::Types::uint m_nNumReprojectedFramesOnStartup;
			BNM::Types::uint m_nNumLoading;
			BNM::Types::uint m_nNumFramePresentsLoading;
			BNM::Types::uint m_nNumDroppedFramesLoading;
			BNM::Types::uint m_nNumReprojectedFramesLoading;
			BNM::Types::uint m_nNumTimedOut;
			BNM::Types::uint m_nNumFramePresentsTimedOut;
			BNM::Types::uint m_nNumDroppedFramesTimedOut;
			BNM::Types::uint m_nNumReprojectedFramesTimedOut;
			
			
		};
	}
}
