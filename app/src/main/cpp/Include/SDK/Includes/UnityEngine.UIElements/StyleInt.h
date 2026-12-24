#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct StyleInt
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "StyleInt", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			int m_Value;
			int m_Keyword;
			
			
		};
	}
}
