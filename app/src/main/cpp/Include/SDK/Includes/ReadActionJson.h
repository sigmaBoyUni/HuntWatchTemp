#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ReadActionJson
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ReadActionJson", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::Structures::Mono::String* name;
		BNM::Structures::Mono::String* type;
		BNM::Structures::Mono::String* id;
		BNM::Structures::Mono::String* expectedControlType;
		BNM::Structures::Mono::String* expectedControlLayout;
		BNM::Structures::Mono::String* processors;
		BNM::Structures::Mono::String* interactions;
		bool passThrough;
		bool initialStateCheck;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bindings;
		
		
	};
}
