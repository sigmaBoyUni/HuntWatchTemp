#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ResultItemMetaData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ResultItemMetaData", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
		}
		
		BNM::Structures::Mono::String* Name;
		BNM::IL2CPP::Il2CppObject* Value;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* Attributes;
		
		
	};
}
