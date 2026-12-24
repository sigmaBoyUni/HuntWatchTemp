#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			struct StylePropertyValue
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.StyleSheets", "StylePropertyValue", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* sheet;
				BNM::IL2CPP::Il2CppObject* handle;
				
				
			};
		}
	}
}
