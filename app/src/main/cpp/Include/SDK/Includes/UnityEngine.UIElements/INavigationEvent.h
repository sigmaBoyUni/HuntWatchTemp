#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class INavigationEvent
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "INavigationEvent", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			
		};
	}
}
