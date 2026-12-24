#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IStyleValue$1
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IStyleValue`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: T */
			template <typename T = void*> T get_value() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_value", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleKeyword */
			template <typename T = int> T get_keyword() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_keyword", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
