#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct StyleVariable
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "StyleVariable", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::Structures::Mono::String* name;
			BNM::IL2CPP::Il2CppObject* sheet;
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* handles;
			
			
		};
	}
}
