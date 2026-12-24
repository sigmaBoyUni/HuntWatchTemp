#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct PanelClearSettings
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "PanelClearSettings", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			bool clearDepthStencil;
			bool clearColor;
			BNM::Structures::Unity::Color color;
			
			
		};
	}
}
