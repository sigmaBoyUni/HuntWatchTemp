#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class ToggleGroup : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "ToggleGroup", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_AllowSwitchOff() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllowSwitchOff");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_AllowSwitchOff(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AllowSwitchOff");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.Toggle> */
			template <typename T = void* /*GENERICTYPE*/> T m_Toggles() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Toggles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.Toggle> */
			void set_m_Toggles(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Toggles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_allowSwitchOff() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowSwitchOff", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_allowSwitchOff(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allowSwitchOff", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ValidateToggleIsInGroup(BNM::IL2CPP::Il2CppObject* toggle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateToggleIsInGroup", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toggle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T NotifyToggleOn(BNM::IL2CPP::Il2CppObject* toggle, bool sendCallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyToggleOn", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toggle, sendCallback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnregisterToggle(BNM::IL2CPP::Il2CppObject* toggle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterToggle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toggle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterToggle(BNM::IL2CPP::Il2CppObject* toggle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterToggle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toggle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnsureValidState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureValidState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AnyTogglesOn() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AnyTogglesOn", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<UnityEngine.UI.Toggle> */
			template <typename T = void* /*GENERICTYPE*/> T ActiveToggles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActiveToggles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UI.Toggle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetFirstActiveToggle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFirstActiveToggle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetAllTogglesOff(bool sendCallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAllTogglesOff", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sendCallback);
			}
			
		};
	}
}
