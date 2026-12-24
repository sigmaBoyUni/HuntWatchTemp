#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct StyleColor
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "StyleColor", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::Structures::Unity::Color m_Value;
			int m_Keyword;
			
			
		};
	}
}
