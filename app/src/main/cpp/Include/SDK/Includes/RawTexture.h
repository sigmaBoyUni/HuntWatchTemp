#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RawTexture
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RawTexture", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgba;
		int width;
		int height;
		
		
	};
}
