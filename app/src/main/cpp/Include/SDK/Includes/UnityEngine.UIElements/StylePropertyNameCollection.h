#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct StylePropertyNameCollection
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "StylePropertyNameCollection", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			void* /*GENERICTYPE*/ propertiesList;
			
			
		};
	}
}
