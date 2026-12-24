#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			struct MatchResult
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.StyleSheets", "MatchResult", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				int errorCode;
				BNM::Structures::Mono::String* errorValue;
				
				
			};
		}
	}
}
