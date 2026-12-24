#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct UICharInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "UICharInfo", BNM::Image("UnityEngine.TextRenderingModule.dll"));
		}
		
		BNM::Structures::Unity::Vector2 cursorPos;
		float charWidth;
		
		
	};
}
