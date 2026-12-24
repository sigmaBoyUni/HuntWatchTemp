#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			struct MatchResultInfo
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.StyleSheets", "MatchResultInfo", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				bool success;
				int triggerPseudoMask;
				int dependencyPseudoMask;
				
				
			};
		}
	}
}
