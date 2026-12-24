#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XInput {
			class XInputController : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.XInput", "XInputController", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $menu$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$menu$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				void set_$menu$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$menu$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $view$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$view$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				void set_$view$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$view$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_HaveParsedCapabilities() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HaveParsedCapabilities");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_HaveParsedCapabilities(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HaveParsedCapabilities");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.XInput.XInputController/DeviceSubType */
				template <typename T = int> T m_SubType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SubType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.XInput.XInputController/DeviceSubType */
				void set_m_SubType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_SubType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.XInput.XInputController/DeviceFlags */
				template <typename T = int> T m_Flags() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Flags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.XInput.XInputController/DeviceFlags */
				void set_m_Flags(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Flags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_menu() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_menu", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_menu(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_menu", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_view() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_view", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_view(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_view", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.XInput.XInputController/DeviceSubType */
				template <typename T = int> T get_subType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_subType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.XInput.XInputController/DeviceFlags */
				template <typename T = int> T get_flags() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flags", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FinishSetup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishSetup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ParseCapabilities() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseCapabilities", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
