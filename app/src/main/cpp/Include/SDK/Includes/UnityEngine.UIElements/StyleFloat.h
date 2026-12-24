#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct StyleFloat
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "StyleFloat", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			float m_Value;
			int m_Keyword;
			
			
		};
	}
}
