#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Parameter
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Parameter", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* instance;
		BNM::IL2CPP::Il2CppObject* field;
		int bindingIndex;
		
		
	};
}
