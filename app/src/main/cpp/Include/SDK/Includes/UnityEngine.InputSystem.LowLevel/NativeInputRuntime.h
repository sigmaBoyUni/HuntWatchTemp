#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			class NativeInputRuntime : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "NativeInputRuntime", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.NativeInputRuntime */
				template <typename T = UnityEngine::InputSystem::LowLevel::NativeInputRuntime*> static T instance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.LowLevel.NativeInputRuntime */
				static void set_instance(UnityEngine::InputSystem::LowLevel::NativeInputRuntime* value) {
					static BNM::Field<UnityEngine::InputSystem::LowLevel::NativeInputRuntime*> __bnm__field__ = StaticClass().GetField("instance");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_RunInBackground() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RunInBackground");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_RunInBackground(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_RunInBackground");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ShutdownMethod() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ShutdownMethod");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set_m_ShutdownMethod(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ShutdownMethod");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputUpdateDelegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnUpdate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.LowLevel.InputUpdateDelegate */
				void set_m_OnUpdate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<UnityEngine.InputSystem.LowLevel.InputUpdateType> */
				template <typename T = void* /*GENERICTYPE*/> T m_OnBeforeUpdate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnBeforeUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<UnityEngine.InputSystem.LowLevel.InputUpdateType> */
				void set_m_OnBeforeUpdate(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnBeforeUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Func`2<UnityEngine.InputSystem.LowLevel.InputUpdateType,System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T m_OnShouldRunUpdate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnShouldRunUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`2<UnityEngine.InputSystem.LowLevel.InputUpdateType,System.Boolean> */
				void set_m_OnShouldRunUpdate(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnShouldRunUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_PollingFrequency() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PollingFrequency");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_PollingFrequency(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PollingFrequency");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_DidCallOnShutdown() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DidCallOnShutdown");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_DidCallOnShutdown(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DidCallOnShutdown");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T m_FocusChangedMethod() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FocusChangedMethod");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<System.Boolean> */
				void set_m_FocusChangedMethod(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_FocusChangedMethod");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T AllocateDeviceId() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateDeviceId", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Update(int updateType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T QueueEvent(void* /*POINTER*/ ptr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueEvent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ptr);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T DeviceCommand(int deviceId, void* /*POINTER*/ commandPtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeviceCommand", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deviceId, commandPtr);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputUpdateDelegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_onUpdate(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onUpdate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Action`1<UnityEngine.InputSystem.LowLevel.InputUpdateType> */
				template <typename T = void* /*GENERICTYPE*/> T get_onBeforeUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onBeforeUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_onBeforeUpdate(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onBeforeUpdate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Func`2<UnityEngine.InputSystem.LowLevel.InputUpdateType,System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T get_onShouldRunUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onShouldRunUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_onShouldRunUpdate(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onShouldRunUpdate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Action`2<System.Int32,System.String> */
				template <typename T = void* /*GENERICTYPE*/> T get_onDeviceDiscovered() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onDeviceDiscovered", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_onDeviceDiscovered(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onDeviceDiscovered", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onShutdown() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onShutdown", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_onShutdown(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onShutdown", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Action`1<System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T get_onPlayerFocusChanged() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onPlayerFocusChanged", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_onPlayerFocusChanged(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onPlayerFocusChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_isPlayerFocused() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isPlayerFocused", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_pollingFrequency() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pollingFrequency", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_pollingFrequency(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pollingFrequency", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T get_currentTime() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentTime", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T get_currentTimeForFixedUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentTimeForFixedUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T get_currentTimeOffsetToRealtimeSinceStartup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentTimeOffsetToRealtimeSinceStartup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_unscaledGameTime() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unscaledGameTime", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_runInBackground() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_runInBackground", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_runInBackground(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_runInBackground", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnShutdown() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnShutdown", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T OnWantsToShutdown() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnWantsToShutdown", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnFocusChanged(bool focus) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFocusChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](focus);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T get_screenSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_screenSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.ScreenOrientation */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_screenOrientation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_screenOrientation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_isInBatchMode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isInBatchMode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RegisterAnalyticsEvent(BNM::Structures::Mono::String* name, int maxPerHour, int maxPropertiesPerEvent) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterAnalyticsEvent", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, maxPerHour, maxPropertiesPerEvent);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SendAnalyticsEvent(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendAnalyticsEvent", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, data);
				}
				
			};
		}
	}
}
