#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IPointerEventInternal
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IPointerEventInternal", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_triggeredByOS() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_triggeredByOS", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_triggeredByOS(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_triggeredByOS", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_recomputeTopElementUnderPointer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_recomputeTopElementUnderPointer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_recomputeTopElementUnderPointer(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_recomputeTopElementUnderPointer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
