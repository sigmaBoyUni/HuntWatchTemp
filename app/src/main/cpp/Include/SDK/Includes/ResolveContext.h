#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ResolveContext
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ResolveContext", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* sheet;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* handles;
		
		
	};
}
