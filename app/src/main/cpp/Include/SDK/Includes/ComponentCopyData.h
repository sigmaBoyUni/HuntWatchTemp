#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ComponentCopyData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ComponentCopyData", BNM::Image("Meta.WitAi.Lib.dll"));
		}
		
		BNM::MonoType* ComponentType;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* Fields;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* Properties;
		
		
	};
}
