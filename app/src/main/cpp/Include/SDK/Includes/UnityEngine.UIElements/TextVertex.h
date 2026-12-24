#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct TextVertex
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TextVertex", BNM::Image("UnityEngine.UIElementsNativeModule.dll"));
			}
			
			BNM::Structures::Unity::Vector3 position;
			BNM::Structures::Unity::Color32 color;
			BNM::Structures::Unity::Vector2 uv0;
			
			
		};
	}
}
