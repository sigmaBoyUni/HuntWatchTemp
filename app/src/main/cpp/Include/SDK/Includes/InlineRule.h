#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct InlineRule
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "InlineRule", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* sheet;
		BNM::IL2CPP::Il2CppObject* rule;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* propertyIds;
		
		
	};
}
