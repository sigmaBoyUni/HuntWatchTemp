#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct StyleTextShadow
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "StyleTextShadow", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			int m_Keyword;
			BNM::IL2CPP::Il2CppObject* m_Value;
			
			
		};
	}
}
