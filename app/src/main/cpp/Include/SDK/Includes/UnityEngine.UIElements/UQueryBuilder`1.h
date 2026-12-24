#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct UQueryBuilder$1
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "UQueryBuilder`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			void* /*GENERICTYPE*/ m_StyleSelectors;
			void* /*GENERICTYPE*/ m_Parts;
			BNM::IL2CPP::Il2CppObject* m_Element;
			void* /*GENERICTYPE*/ m_Matchers;
			int m_Relationship;
			int pseudoStatesMask;
			int negatedPseudoStatesMask;
			
			
		};
	}
}
