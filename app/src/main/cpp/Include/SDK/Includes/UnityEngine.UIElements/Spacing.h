#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct Spacing
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "Spacing", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			float left;
			float top;
			float right;
			float bottom;
			
			
		};
	}
}
