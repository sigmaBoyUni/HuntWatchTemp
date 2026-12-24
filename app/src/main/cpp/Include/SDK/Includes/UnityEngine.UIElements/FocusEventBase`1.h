#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class FocusEventBase$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "FocusEventBase`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.Focusable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $relatedTarget$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$relatedTarget$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.Focusable */
			void set_$relatedTarget$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$relatedTarget$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.FocusChangeDirection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $direction$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$direction$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.FocusChangeDirection */
			void set_$direction$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$direction$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.FocusController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $focusController$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$focusController$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.FocusController */
			void set_$focusController$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$focusController$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $IsFocusDelegated$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsFocusDelegated$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$IsFocusDelegated$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsFocusDelegated$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.Focusable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_relatedTarget() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_relatedTarget", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_relatedTarget(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_relatedTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.FocusChangeDirection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_direction() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_direction", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_direction(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_direction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.FocusController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_focusController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_focusController(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_focusController", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsFocusDelegated() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFocusDelegated", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsFocusDelegated(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsFocusDelegated", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LocalInit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocalInit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetPooled(BNM::IL2CPP::Il2CppObject* target, BNM::IL2CPP::Il2CppObject* relatedTarget, BNM::IL2CPP::Il2CppObject* direction, BNM::IL2CPP::Il2CppObject* focusController, bool bIsFocusDelegated) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 5);
				return __bnm__method__(target, relatedTarget, direction, focusController, bIsFocusDelegated);
			}
			
		};
	}
}
