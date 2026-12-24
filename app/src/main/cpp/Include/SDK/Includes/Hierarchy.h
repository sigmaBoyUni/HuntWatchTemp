#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Hierarchy
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Hierarchy", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		static BNM::Structures::Mono::String* k_InvalidHierarchyChangeMsg;
		BNM::IL2CPP::Il2CppObject* m_Owner;
		
		
	};
}
