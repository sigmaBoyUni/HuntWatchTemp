#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct StyleValueHandle
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "StyleValueHandle", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			int m_ValueType;
			int valueIndex;
			
			
		};
	}
}
