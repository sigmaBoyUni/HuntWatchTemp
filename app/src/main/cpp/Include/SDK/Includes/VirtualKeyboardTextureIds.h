#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct VirtualKeyboardTextureIds
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "VirtualKeyboardTextureIds", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* TextureIds;
		
		
	};
}
