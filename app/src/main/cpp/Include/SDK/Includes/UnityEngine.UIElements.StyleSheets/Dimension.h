#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			struct Dimension
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.StyleSheets", "Dimension", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				int unit;
				float $value;
				
				
			};
		}
	}
}
