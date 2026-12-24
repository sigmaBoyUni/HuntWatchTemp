#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct LayerTexture
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "LayerTexture", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* appTexture;
		BNM::Types::nuint appTexturePtr;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* swapChain;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* swapChainPtr;
		
		
	};
}
