#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class ValueDropdownList$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "ValueDropdownList`1", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add(BNM::Structures::Mono::String* text, void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add_1(void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
