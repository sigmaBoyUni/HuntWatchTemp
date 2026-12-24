#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ReadFileJson
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ReadFileJson", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* actions;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* maps;
		
		
	};
}
