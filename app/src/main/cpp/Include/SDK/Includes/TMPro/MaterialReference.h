#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct MaterialReference
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "MaterialReference", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		int index;
		BNM::IL2CPP::Il2CppObject* fontAsset;
		BNM::IL2CPP::Il2CppObject* spriteAsset;
		BNM::IL2CPP::Il2CppObject* material;
		bool isDefaultMaterial;
		bool isFallbackMaterial;
		BNM::IL2CPP::Il2CppObject* fallbackMaterial;
		float padding;
		int referenceCount;
		
		
	};
}
