#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FontAssetRef
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FontAssetRef", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
		}
		
		int nameHashCode;
		int familyNameHashCode;
		int styleNameHashCode;
		int64_t familyNameAndStyleHashCode;
		BNM::IL2CPP::Il2CppObject* fontAsset;
		
		
	};
}
