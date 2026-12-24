#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ControlSchemeSyntax
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ControlSchemeSyntax", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_Asset;
		int m_ControlSchemeIndex;
		BNM::IL2CPP::Il2CppObject* m_ControlScheme;
		
		
	};
}
