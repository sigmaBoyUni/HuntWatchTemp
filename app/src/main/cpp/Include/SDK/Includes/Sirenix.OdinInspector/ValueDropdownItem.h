#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		struct ValueDropdownItem
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "ValueDropdownItem", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			BNM::Structures::Mono::String* Text;
			BNM::IL2CPP::Il2CppObject* Value;
			
			
		};
	}
}
