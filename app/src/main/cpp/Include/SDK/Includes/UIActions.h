#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct UIActions
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "UIActions", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_Wrapper;
		
		
	};
}
