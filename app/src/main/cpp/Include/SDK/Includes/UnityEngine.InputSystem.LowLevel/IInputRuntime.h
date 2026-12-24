#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			class IInputRuntime
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "IInputRuntime", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T AllocateDeviceId() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateDeviceId", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Update(int type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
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
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_unscaledGameTime() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unscaledGameTime", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T get_currentTimeOffsetToRealtimeSinceStartup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentTimeOffsetToRealtimeSinceStartup", 0);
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
				
			};
		}
	}
}
