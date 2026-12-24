#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			namespace Syntax {
				struct StyleSyntaxToken
				{
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.UIElements.StyleSheets.Syntax", "StyleSyntaxToken", BNM::Image("UnityEngine.UIElementsModule.dll"));
					}
					
					int type;
					BNM::Structures::Mono::String* text;
					int number;
					
					
				};
			}
		}
	}
}
