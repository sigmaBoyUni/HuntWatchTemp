#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngineInternal {
	namespace Input {
		class NativeInputSystem : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngineInternal.Input", "NativeInputSystem", BNM::Image("UnityEngine.InputModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngineInternal.Input.NativeUpdateCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T onUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onUpdate");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngineInternal.Input.NativeUpdateCallback */
			static void set_onUpdate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onUpdate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngineInternal.Input.NativeInputUpdateType> */
			template <typename T = void* /*GENERICTYPE*/> static T onBeforeUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onBeforeUpdate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngineInternal.Input.NativeInputUpdateType> */
			static void set_onBeforeUpdate(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onBeforeUpdate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`2<UnityEngineInternal.Input.NativeInputUpdateType,System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T onShouldRunUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onShouldRunUpdate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`2<UnityEngineInternal.Input.NativeInputUpdateType,System.Boolean> */
			static void set_onShouldRunUpdate(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onShouldRunUpdate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`2<System.Int32,System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T s_OnDeviceDiscoveredCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_OnDeviceDiscoveredCallback");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<System.Int32,System.String> */
			static void set_s_OnDeviceDiscoveredCallback(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_OnDeviceDiscoveredCallback");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Action`2<System.Int32,System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T get_onDeviceDiscovered() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onDeviceDiscovered", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_onDeviceDiscovered(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onDeviceDiscovered", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T NotifyBeforeUpdate(int updateType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyBeforeUpdate", 1);
				return __bnm__method__(updateType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T NotifyUpdate(int updateType, BNM::Types::nuint eventBuffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyUpdate", 2);
				return __bnm__method__(updateType, eventBuffer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T NotifyDeviceDiscovered(int deviceId, BNM::Structures::Mono::String* deviceDescriptor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyDeviceDiscovered", 2);
				return __bnm__method__(deviceId, deviceDescriptor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ShouldRunUpdate(int updateType, BNM::IL2CPP::Il2CppObject** retval) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldRunUpdate", 2);
				return __bnm__method__(updateType, retval);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_hasDeviceDiscoveredCallback(bool $value) {
				static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("UnityEngineInternal.Input::NativeInputSystem::set_hasDeviceDiscoveredCallback");
				return (T)__bnm__method__($value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T get_currentTime() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngineInternal.Input::NativeInputSystem::get_currentTime");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T get_currentTimeOffsetToRealtimeSinceStartup() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngineInternal.Input::NativeInputSystem::get_currentTimeOffsetToRealtimeSinceStartup");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T AllocateDeviceId() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngineInternal.Input::NativeInputSystem::AllocateDeviceId");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T QueueInputEvent(BNM::Types::nuint inputEvent) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngineInternal.Input::NativeInputSystem::QueueInputEvent");
				return (T)__bnm__method__(inputEvent);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T IOCTL(int deviceId, int code, BNM::Types::nuint data, int sizeInBytes) {
				static auto __bnm__method__ = (T(*)(int, int, BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngineInternal.Input::NativeInputSystem::IOCTL");
				return (T)__bnm__method__(deviceId, code, data, sizeInBytes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetPollingFrequency(float hertz) {
				static auto __bnm__method__ = (T(*)(float))BNM::GetExternMethod("UnityEngineInternal.Input::NativeInputSystem::SetPollingFrequency");
				return (T)__bnm__method__(hertz);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Update(int updateType) {
				static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngineInternal.Input::NativeInputSystem::Update");
				return (T)__bnm__method__(updateType);
			}
			
		};
	}
}
