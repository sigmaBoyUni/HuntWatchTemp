#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct IVRRenderModels
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "IVRRenderModels", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* LoadRenderModel_Async;
			BNM::IL2CPP::Il2CppObject* FreeRenderModel;
			BNM::IL2CPP::Il2CppObject* LoadTexture_Async;
			BNM::IL2CPP::Il2CppObject* FreeTexture;
			BNM::IL2CPP::Il2CppObject* LoadTextureD3D11_Async;
			BNM::IL2CPP::Il2CppObject* LoadIntoTextureD3D11_Async;
			BNM::IL2CPP::Il2CppObject* FreeTextureD3D11;
			BNM::IL2CPP::Il2CppObject* GetRenderModelName;
			BNM::IL2CPP::Il2CppObject* GetRenderModelCount;
			BNM::IL2CPP::Il2CppObject* GetComponentCount;
			BNM::IL2CPP::Il2CppObject* GetComponentName;
			BNM::IL2CPP::Il2CppObject* GetComponentButtonMask;
			BNM::IL2CPP::Il2CppObject* GetComponentRenderModelName;
			BNM::IL2CPP::Il2CppObject* GetComponentStateForDevicePath;
			BNM::IL2CPP::Il2CppObject* GetComponentState;
			BNM::IL2CPP::Il2CppObject* RenderModelHasComponent;
			BNM::IL2CPP::Il2CppObject* GetRenderModelThumbnailURL;
			BNM::IL2CPP::Il2CppObject* GetRenderModelOriginalPath;
			BNM::IL2CPP::Il2CppObject* GetRenderModelErrorNameFromEnum;
			
			
		};
	}
}
