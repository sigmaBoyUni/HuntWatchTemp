#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct IVRCompositor
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "IVRCompositor", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* SetTrackingSpace;
			BNM::IL2CPP::Il2CppObject* GetTrackingSpace;
			BNM::IL2CPP::Il2CppObject* WaitGetPoses;
			BNM::IL2CPP::Il2CppObject* GetLastPoses;
			BNM::IL2CPP::Il2CppObject* GetLastPoseForTrackedDeviceIndex;
			BNM::IL2CPP::Il2CppObject* Submit;
			BNM::IL2CPP::Il2CppObject* ClearLastSubmittedFrame;
			BNM::IL2CPP::Il2CppObject* PostPresentHandoff;
			BNM::IL2CPP::Il2CppObject* GetFrameTiming;
			BNM::IL2CPP::Il2CppObject* GetFrameTimings;
			BNM::IL2CPP::Il2CppObject* GetFrameTimeRemaining;
			BNM::IL2CPP::Il2CppObject* GetCumulativeStats;
			BNM::IL2CPP::Il2CppObject* FadeToColor;
			BNM::IL2CPP::Il2CppObject* GetCurrentFadeColor;
			BNM::IL2CPP::Il2CppObject* FadeGrid;
			BNM::IL2CPP::Il2CppObject* GetCurrentGridAlpha;
			BNM::IL2CPP::Il2CppObject* SetSkyboxOverride;
			BNM::IL2CPP::Il2CppObject* ClearSkyboxOverride;
			BNM::IL2CPP::Il2CppObject* CompositorBringToFront;
			BNM::IL2CPP::Il2CppObject* CompositorGoToBack;
			BNM::IL2CPP::Il2CppObject* CompositorQuit;
			BNM::IL2CPP::Il2CppObject* IsFullscreen;
			BNM::IL2CPP::Il2CppObject* GetCurrentSceneFocusProcess;
			BNM::IL2CPP::Il2CppObject* GetLastFrameRenderer;
			BNM::IL2CPP::Il2CppObject* CanRenderScene;
			BNM::IL2CPP::Il2CppObject* ShowMirrorWindow;
			BNM::IL2CPP::Il2CppObject* HideMirrorWindow;
			BNM::IL2CPP::Il2CppObject* IsMirrorWindowVisible;
			BNM::IL2CPP::Il2CppObject* CompositorDumpImages;
			BNM::IL2CPP::Il2CppObject* ShouldAppRenderWithLowResources;
			BNM::IL2CPP::Il2CppObject* ForceInterleavedReprojectionOn;
			BNM::IL2CPP::Il2CppObject* ForceReconnectProcess;
			BNM::IL2CPP::Il2CppObject* SuspendRendering;
			BNM::IL2CPP::Il2CppObject* GetMirrorTextureD3D11;
			BNM::IL2CPP::Il2CppObject* ReleaseMirrorTextureD3D11;
			BNM::IL2CPP::Il2CppObject* GetMirrorTextureGL;
			BNM::IL2CPP::Il2CppObject* ReleaseSharedGLTexture;
			BNM::IL2CPP::Il2CppObject* LockGLSharedTextureForAccess;
			BNM::IL2CPP::Il2CppObject* UnlockGLSharedTextureForAccess;
			BNM::IL2CPP::Il2CppObject* GetVulkanInstanceExtensionsRequired;
			BNM::IL2CPP::Il2CppObject* GetVulkanDeviceExtensionsRequired;
			BNM::IL2CPP::Il2CppObject* SetExplicitTimingMode;
			BNM::IL2CPP::Il2CppObject* SubmitExplicitTimingData;
			
			
		};
	}
}
