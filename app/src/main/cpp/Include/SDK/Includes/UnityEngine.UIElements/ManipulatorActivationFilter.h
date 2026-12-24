#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct ManipulatorActivationFilter
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ManipulatorActivationFilter", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			int $button$;
			BNM::IL2CPP::Il2CppObject* $modifiers$;
			int $clickCount$;
			
			
		};
	}
}
