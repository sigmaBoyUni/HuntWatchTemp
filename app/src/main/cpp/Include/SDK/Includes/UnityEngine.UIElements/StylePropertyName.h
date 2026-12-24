#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct StylePropertyName
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "StylePropertyName", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			int $id$;
			BNM::Structures::Mono::String* $name$;
			
			
		};
	}
}
