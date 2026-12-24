#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			struct StyleValue
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.StyleSheets", "StyleValue", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				int id;
				int keyword;
				float number;
				BNM::IL2CPP::Il2CppObject* length;
				BNM::Structures::Unity::Color color;
				BNM::IL2CPP::Il2CppObject* resource;
				
				
			};
		}
	}
}
