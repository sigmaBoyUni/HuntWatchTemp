#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct IVRTrackedCamera
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "IVRTrackedCamera", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* GetCameraErrorNameFromEnum;
			BNM::IL2CPP::Il2CppObject* HasCamera;
			BNM::IL2CPP::Il2CppObject* GetCameraFrameSize;
			BNM::IL2CPP::Il2CppObject* GetCameraIntrinsics;
			BNM::IL2CPP::Il2CppObject* GetCameraProjection;
			BNM::IL2CPP::Il2CppObject* AcquireVideoStreamingService;
			BNM::IL2CPP::Il2CppObject* ReleaseVideoStreamingService;
			BNM::IL2CPP::Il2CppObject* GetVideoStreamFrameBuffer;
			BNM::IL2CPP::Il2CppObject* GetVideoStreamTextureSize;
			BNM::IL2CPP::Il2CppObject* GetVideoStreamTextureD3D11;
			BNM::IL2CPP::Il2CppObject* GetVideoStreamTextureGL;
			BNM::IL2CPP::Il2CppObject* ReleaseVideoStreamTextureGL;
			
			
		};
	}
}
