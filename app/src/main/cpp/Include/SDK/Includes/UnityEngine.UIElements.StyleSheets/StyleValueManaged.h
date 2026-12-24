#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			struct StyleValueManaged
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.StyleSheets", "StyleValueManaged", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				int id;
				int keyword;
				BNM::IL2CPP::Il2CppObject* $value;
				
				
			};
		}
	}
}
