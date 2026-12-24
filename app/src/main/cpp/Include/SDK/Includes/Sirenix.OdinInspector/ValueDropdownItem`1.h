#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		struct ValueDropdownItem$1
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "ValueDropdownItem`1", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			BNM::Structures::Mono::String* Text;
			void* Value;
			
			
		};
	}
}
