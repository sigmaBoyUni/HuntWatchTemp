#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IMouseEventInternal
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IMouseEventInternal", BNM::Image("UnityEngine.UIElementsModule.dll"));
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
			template <typename T = bool> T get_recomputeTopElementUnderMouse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_recomputeTopElementUnderMouse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_recomputeTopElementUnderMouse(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_recomputeTopElementUnderMouse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IPointerEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_sourcePointerEvent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sourcePointerEvent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_sourcePointerEvent(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_sourcePointerEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
