#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ControlBuilder
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ControlBuilder", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* builder;
		int index;
		
		
	};
}
