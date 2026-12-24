#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			struct SelectorMatchRecord
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.StyleSheets", "SelectorMatchRecord", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* sheet;
				int styleSheetIndexInStack;
				BNM::IL2CPP::Il2CppObject* complexSelector;
				
				
			};
		}
	}
}
