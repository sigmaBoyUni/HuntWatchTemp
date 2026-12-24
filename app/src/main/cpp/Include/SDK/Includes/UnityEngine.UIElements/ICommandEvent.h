#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ICommandEvent
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ICommandEvent", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			
		};
	}
}
