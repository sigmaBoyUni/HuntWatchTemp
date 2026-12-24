#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct Angle
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "Angle", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			float m_Value;
			int m_Unit;
			
			
		};
	}
}
