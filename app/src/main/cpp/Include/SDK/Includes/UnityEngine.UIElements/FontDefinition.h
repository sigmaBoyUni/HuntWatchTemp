#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct FontDefinition
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "FontDefinition", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_Font;
			BNM::IL2CPP::Il2CppObject* m_FontAsset;
			
			
		};
	}
}
