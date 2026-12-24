#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MatcherJson
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MatcherJson", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::Structures::Mono::String* $interface;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* interfaces;
		BNM::Structures::Mono::String* deviceClass;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* deviceClasses;
		BNM::Structures::Mono::String* manufacturer;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* manufacturers;
		BNM::Structures::Mono::String* product;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* products;
		BNM::Structures::Mono::String* version;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* versions;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* capabilities;
		
		
	};
}
