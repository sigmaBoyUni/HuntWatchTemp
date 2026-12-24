#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ControlSchemeChangeSyntax
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ControlSchemeChangeSyntax", BNM::Image("Unity.InputSystem.dll"));
		}
		
		int m_UserIndex;
		
		
	};
}
