#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TextureInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TextureInfo", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* texture;
		bool dynamic;
		int refCount;
		
		
	};
}
