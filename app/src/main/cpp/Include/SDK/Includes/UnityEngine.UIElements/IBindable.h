#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IBindable
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IBindable", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.UIElements.IBinding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_binding() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_binding", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_bindingPath(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_bindingPath", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
