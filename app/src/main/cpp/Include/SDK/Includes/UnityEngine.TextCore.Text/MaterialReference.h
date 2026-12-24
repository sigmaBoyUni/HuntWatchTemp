#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			struct MaterialReference
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "MaterialReference", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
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
	}
}
