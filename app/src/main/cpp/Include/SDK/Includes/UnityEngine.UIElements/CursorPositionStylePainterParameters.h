#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct CursorPositionStylePainterParameters
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "CursorPositionStylePainterParameters", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::Structures::Unity::Rect rect;
			BNM::Structures::Mono::String* text;
			BNM::IL2CPP::Il2CppObject* font;
			int fontSize;
			BNM::IL2CPP::Il2CppObject* fontStyle;
			BNM::IL2CPP::Il2CppObject* anchor;
			float wordWrapWidth;
			bool richText;
			int cursorIndex;
			
			
		};
	}
}
