#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ParameterOverride
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ParameterOverride", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::Structures::Mono::String* objectRegistrationName;
		BNM::Structures::Mono::String* parameter;
		BNM::IL2CPP::Il2CppObject* bindingMask;
		BNM::IL2CPP::Il2CppObject* $value;
		
		
	};
}
