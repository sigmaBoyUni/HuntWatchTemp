#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace OnScreen {
			class OnScreenControl : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.OnScreen", "OnScreenControl", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.InputControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Control() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Control");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputControl */
				void set_m_Control(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Control");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.OnScreen.OnScreenControl */
				template <typename T = UnityEngine::InputSystem::OnScreen::OnScreenControl*> T m_NextControlOnDevice() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NextControlOnDevice");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.OnScreen.OnScreenControl */
				void set_m_NextControlOnDevice(UnityEngine::InputSystem::OnScreen::OnScreenControl* value) {
					static BNM::Field<UnityEngine::InputSystem::OnScreen::OnScreenControl*> __bnm__field__ = StaticClass().GetField("m_NextControlOnDevice");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventPtr */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InputEventPtr() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InputEventPtr");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.LowLevel.InputEventPtr */
				void set_m_InputEventPtr(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InputEventPtr");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.OnScreen.OnScreenControl/OnScreenDeviceInfo> */
				template <typename T = void* /*GENERICTYPE*/> static T s_OnScreenDevices() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_OnScreenDevices");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.OnScreen.OnScreenControl/OnScreenDeviceInfo> */
				static void set_s_OnScreenDevices(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_OnScreenDevices");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_controlPath() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_controlPath", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_controlPath(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_controlPath", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_control() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_control", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_controlPathInternal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_controlPathInternal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_controlPathInternal(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_controlPathInternal", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetupInputControl() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupInputControl", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SendValueToControl(void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendValueToControl", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SentDefaultValueToControl() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SentDefaultValueToControl", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEnable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
