#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ReadMapJson
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ReadMapJson", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::Structures::Mono::String* name;
		BNM::Structures::Mono::String* id;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* actions;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bindings;
		
		
	};
}
