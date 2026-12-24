#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct TextShadow
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TextShadow", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::Structures::Unity::Vector2 offset;
			float blurRadius;
			BNM::Structures::Unity::Color color;
			
			
		};
	}
}
