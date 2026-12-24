#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct InheritedData
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "InheritedData", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::Structures::Unity::Color color;
			BNM::IL2CPP::Il2CppObject* fontSize;
			BNM::IL2CPP::Il2CppObject* letterSpacing;
			BNM::IL2CPP::Il2CppObject* textShadow;
			BNM::IL2CPP::Il2CppObject* unityFont;
			BNM::IL2CPP::Il2CppObject* unityFontDefinition;
			BNM::IL2CPP::Il2CppObject* unityFontStyleAndWeight;
			BNM::IL2CPP::Il2CppObject* unityParagraphSpacing;
			BNM::IL2CPP::Il2CppObject* unityTextAlign;
			BNM::Structures::Unity::Color unityTextOutlineColor;
			float unityTextOutlineWidth;
			int visibility;
			int whiteSpace;
			BNM::IL2CPP::Il2CppObject* wordSpacing;
			
			
		};
	}
}
