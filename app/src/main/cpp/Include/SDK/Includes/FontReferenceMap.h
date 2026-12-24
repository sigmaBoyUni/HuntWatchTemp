#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FontReferenceMap
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FontReferenceMap", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* font;
		BNM::IL2CPP::Il2CppObject* fontAsset;
		
		
	};
}
