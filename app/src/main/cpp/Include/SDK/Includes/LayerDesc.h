#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct LayerDesc
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "LayerDesc", BNM::Image("Oculus.VR.dll"));
		}
		
		int Shape;
		int Layout;
		BNM::IL2CPP::Il2CppObject* TextureSize;
		int MipLevels;
		int SampleCount;
		int Format;
		int LayerFlags;
		BNM::IL2CPP::Il2CppObject* Fov;
		BNM::IL2CPP::Il2CppObject* VisibleRect;
		BNM::IL2CPP::Il2CppObject* MaxViewportSize;
		int DepthFormat;
		int MotionVectorFormat;
		int MotionVectorDepthFormat;
		BNM::IL2CPP::Il2CppObject* MotionVectorTextureSize;
		
		
	};
}
