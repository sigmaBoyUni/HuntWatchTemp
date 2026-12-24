#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SchemeJson
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SchemeJson", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::Structures::Mono::String* name;
		BNM::Structures::Mono::String* bindingGroup;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* devices;
		
		
	};
}
