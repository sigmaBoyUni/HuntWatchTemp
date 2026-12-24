#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TextParams
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TextParams", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		BNM::Structures::Unity::Rect rect;
		BNM::Structures::Mono::String* text;
		BNM::IL2CPP::Il2CppObject* font;
		BNM::IL2CPP::Il2CppObject* fontDefinition;
		int fontSize;
		BNM::IL2CPP::Il2CppObject* letterSpacing;
		BNM::IL2CPP::Il2CppObject* wordSpacing;
		BNM::IL2CPP::Il2CppObject* paragraphSpacing;
		BNM::IL2CPP::Il2CppObject* fontStyle;
		BNM::Structures::Unity::Color fontColor;
		BNM::IL2CPP::Il2CppObject* anchor;
		bool wordWrap;
		float wordWrapWidth;
		bool richText;
		BNM::Structures::Unity::Color playmodeTintColor;
		int textOverflow;
		int textOverflowPosition;
		int overflow;
		BNM::IL2CPP::Il2CppObject* panel;
		
		
	};
}
