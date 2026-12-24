#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct UILineInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "UILineInfo", BNM::Image("UnityEngine.TextRenderingModule.dll"));
		}
		
		int startCharIdx;
		int height;
		float topY;
		float leading;
		
		
	};
}
