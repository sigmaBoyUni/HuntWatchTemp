#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct StyleSelectorPart
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "StyleSelectorPart", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::Structures::Mono::String* m_Value;
			int m_Type;
			BNM::IL2CPP::Il2CppObject* tempData;
			
			
		};
	}
}
