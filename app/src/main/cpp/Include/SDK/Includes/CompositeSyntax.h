#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct CompositeSyntax
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "CompositeSyntax", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_Action;
		BNM::IL2CPP::Il2CppObject* m_ActionMap;
		int m_BindingIndexInMap;
		
		
	};
}
