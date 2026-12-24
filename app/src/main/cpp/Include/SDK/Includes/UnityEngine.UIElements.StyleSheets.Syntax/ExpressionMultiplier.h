#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			namespace Syntax {
				struct ExpressionMultiplier
				{
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.UIElements.StyleSheets.Syntax", "ExpressionMultiplier", BNM::Image("UnityEngine.UIElementsModule.dll"));
					}
					
					static int Infinity;
					int m_Type;
					int min;
					int max;
					
					
				};
			}
		}
	}
}
