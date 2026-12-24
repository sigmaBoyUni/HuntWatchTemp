#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct Compositor_FrameTiming
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "Compositor_FrameTiming", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::uint m_nSize;
			BNM::Types::uint m_nFrameIndex;
			BNM::Types::uint m_nNumFramePresents;
			BNM::Types::uint m_nNumMisPresented;
			BNM::Types::uint m_nNumDroppedFrames;
			BNM::Types::uint m_nReprojectionFlags;
			double m_flSystemTimeInSeconds;
			float m_flPreSubmitGpuMs;
			float m_flPostSubmitGpuMs;
			float m_flTotalRenderGpuMs;
			float m_flCompositorRenderGpuMs;
			float m_flCompositorRenderCpuMs;
			float m_flCompositorIdleCpuMs;
			float m_flClientFrameIntervalMs;
			float m_flPresentCallCpuMs;
			float m_flWaitForPresentCpuMs;
			float m_flSubmitFrameMs;
			float m_flWaitGetPosesCalledMs;
			float m_flNewPosesReadyMs;
			float m_flNewFrameReadyMs;
			float m_flCompositorUpdateStartMs;
			float m_flCompositorUpdateEndMs;
			float m_flCompositorRenderStartMs;
			BNM::IL2CPP::Il2CppObject* m_HmdPose;
			
			
		};
	}
}
