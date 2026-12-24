#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Users {
			class InputUserSettings : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Users", "InputUserSettings", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $customBindings$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$customBindings$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$customBindings$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$customBindings$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $invertMouseX$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$invertMouseX$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$invertMouseX$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$invertMouseX$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $invertMouseY$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$invertMouseY$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$invertMouseY$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$invertMouseY$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Nullable`1<System.Single> */
				template <typename T = void* /*GENERICTYPE*/> T $mouseSmoothing$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$mouseSmoothing$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Nullable`1<System.Single> */
				void set_$mouseSmoothing$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$mouseSmoothing$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Nullable`1<System.Single> */
				template <typename T = void* /*GENERICTYPE*/> T $mouseSensitivity$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$mouseSensitivity$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Nullable`1<System.Single> */
				void set_$mouseSensitivity$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$mouseSensitivity$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $invertStickX$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$invertStickX$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$invertStickX$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$invertStickX$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $invertStickY$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$invertStickY$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$invertStickY$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$invertStickY$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $swapSticks$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$swapSticks$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$swapSticks$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$swapSticks$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $swapBumpers$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$swapBumpers$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$swapBumpers$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$swapBumpers$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $swapTriggers$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$swapTriggers$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$swapTriggers$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$swapTriggers$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $swapDpadAndLeftStick$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$swapDpadAndLeftStick$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$swapDpadAndLeftStick$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$swapDpadAndLeftStick$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $vibrationStrength$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$vibrationStrength$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$vibrationStrength$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$vibrationStrength$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_CustomBindings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CustomBindings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_CustomBindings(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_CustomBindings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_customBindings() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_customBindings", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_customBindings(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_customBindings", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_invertMouseX() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_invertMouseX", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_invertMouseX(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_invertMouseX", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_invertMouseY() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_invertMouseY", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_invertMouseY(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_invertMouseY", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Nullable`1<System.Single> */
				template <typename T = void* /*GENERICTYPE*/> T get_mouseSmoothing() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mouseSmoothing", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_mouseSmoothing(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mouseSmoothing", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Nullable`1<System.Single> */
				template <typename T = void* /*GENERICTYPE*/> T get_mouseSensitivity() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mouseSensitivity", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_mouseSensitivity(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mouseSensitivity", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_invertStickX() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_invertStickX", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_invertStickX(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_invertStickX", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_invertStickY() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_invertStickY", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_invertStickY(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_invertStickY", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_swapSticks() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_swapSticks", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_swapSticks(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_swapSticks", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_swapBumpers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_swapBumpers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_swapBumpers(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_swapBumpers", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_swapTriggers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_swapTriggers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_swapTriggers(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_swapTriggers", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_swapDpadAndLeftStick() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_swapDpadAndLeftStick", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_swapDpadAndLeftStick(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_swapDpadAndLeftStick", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_vibrationStrength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_vibrationStrength", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_vibrationStrength(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_vibrationStrength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Apply(BNM::IL2CPP::Il2CppObject* actions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actions);
				}
				
			};
		}
	}
}
