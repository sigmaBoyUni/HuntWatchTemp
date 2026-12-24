#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct EasingFunction
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "EasingFunction", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			int m_Mode;
			
			
		};
	}
}
