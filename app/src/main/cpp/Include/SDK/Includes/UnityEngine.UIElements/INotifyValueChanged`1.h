#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class INotifyValueChanged$1
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "INotifyValueChanged`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: T */
			template <typename T = void*> T get_value() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_value", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_value(void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_value", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetValueWithoutNotify(void* newValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValueWithoutNotify", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newValue);
			}
			
		};
	}
}
