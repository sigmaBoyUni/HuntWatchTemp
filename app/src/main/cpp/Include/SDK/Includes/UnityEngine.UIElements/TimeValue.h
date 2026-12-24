#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct TimeValue
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TimeValue", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			float m_Value;
			int m_Unit;
			
			
		};
	}
}
