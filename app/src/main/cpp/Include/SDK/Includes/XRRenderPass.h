#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct XRRenderPass
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "XRRenderPass", BNM::Image("UnityEngine.XRModule.dll"));
		}
		
		BNM::Types::nuint displaySubsystemInstance;
		int renderPassIndex;
		BNM::IL2CPP::Il2CppObject* renderTarget;
		BNM::IL2CPP::Il2CppObject* renderTargetDesc;
		bool hasMotionVectorPass;
		BNM::IL2CPP::Il2CppObject* motionVectorRenderTarget;
		BNM::IL2CPP::Il2CppObject* motionVectorRenderTargetDesc;
		bool shouldFillOutDepth;
		int cullingPassIndex;
		
		
	};
}
