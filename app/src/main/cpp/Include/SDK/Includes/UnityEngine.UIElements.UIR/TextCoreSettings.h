#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			struct TextCoreSettings
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "TextCoreSettings", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				BNM::Structures::Unity::Color faceColor;
				BNM::Structures::Unity::Color outlineColor;
				float outlineWidth;
				BNM::Structures::Unity::Color underlayColor;
				BNM::Structures::Unity::Vector2 underlayOffset;
				float underlaySoftness;
				
				
			};
		}
	}
}
