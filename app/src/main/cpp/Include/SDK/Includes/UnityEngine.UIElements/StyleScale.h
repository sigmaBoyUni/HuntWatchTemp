#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct StyleScale
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "StyleScale", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_Value;
			int m_Keyword;
			
			
		};
	}
}
