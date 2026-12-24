#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct WriteMapJson
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "WriteMapJson", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::Structures::Mono::String* name;
		BNM::Structures::Mono::String* id;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* actions;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bindings;
		
		
	};
}
