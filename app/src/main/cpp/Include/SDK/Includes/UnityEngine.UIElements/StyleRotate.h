#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct StyleRotate
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "StyleRotate", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_Value;
			int m_Keyword;
			
			
		};
	}
}
