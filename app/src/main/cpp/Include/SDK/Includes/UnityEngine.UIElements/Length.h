#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct Length
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "Length", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			static float k_MaxValue;
			float m_Value;
			int m_Unit;
			
			
		};
	}
}
