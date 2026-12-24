#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct TextNativeSettings
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TextNativeSettings", BNM::Image("UnityEngine.UIElementsNativeModule.dll"));
			}
			
			BNM::Structures::Mono::String* text;
			BNM::IL2CPP::Il2CppObject* font;
			int size;
			float scaling;
			BNM::IL2CPP::Il2CppObject* style;
			BNM::Structures::Unity::Color color;
			BNM::IL2CPP::Il2CppObject* anchor;
			bool wordWrap;
			float wordWrapWidth;
			bool richText;
			
			
		};
	}
}
