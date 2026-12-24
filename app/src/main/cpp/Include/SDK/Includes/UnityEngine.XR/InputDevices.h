#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		class InputDevices : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.XR", "InputDevices", BNM::Image("UnityEngine.XRModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.InputDevice> */
			template <typename T = void* /*GENERICTYPE*/> static T s_InputDeviceList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InputDeviceList");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.InputDevice> */
			static void set_s_InputDeviceList(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_InputDeviceList");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.XR.InputDevice> */
			template <typename T = void* /*GENERICTYPE*/> static T deviceConnected() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deviceConnected");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.XR.InputDevice> */
			static void set_deviceConnected(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("deviceConnected");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.XR.InputDevice> */
			template <typename T = void* /*GENERICTYPE*/> static T deviceDisconnected() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deviceDisconnected");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.XR.InputDevice> */
			static void set_deviceDisconnected(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("deviceDisconnected");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.XR.InputDevice> */
			template <typename T = void* /*GENERICTYPE*/> static T deviceConfigChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deviceConfigChanged");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.XR.InputDevice> */
			static void set_deviceConfigChanged(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("deviceConfigChanged");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.XR.InputDevice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDeviceAtXRNode(int node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDeviceAtXRNode", 1);
				return __bnm__method__(node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetDevicesAtXRNode(int node, void* /*GENERICTYPE*/ inputDevices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDevicesAtXRNode", 2);
				return __bnm__method__(node, inputDevices);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetDevices(void* /*GENERICTYPE*/ inputDevices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDevices", 1);
				return __bnm__method__(inputDevices);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetDevicesWithCharacteristics(BNM::Types::uint desiredCharacteristics, void* /*GENERICTYPE*/ inputDevices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDevicesWithCharacteristics", 2);
				return __bnm__method__(desiredCharacteristics, inputDevices);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_deviceConnected(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_deviceConnected", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_deviceConnected(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_deviceConnected", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_deviceDisconnected(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_deviceDisconnected", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_deviceDisconnected(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_deviceDisconnected", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_deviceConfigChanged(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_deviceConfigChanged", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_deviceConfigChanged(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_deviceConfigChanged", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InvokeConnectionEvent(BNM::Types::ulong deviceId, BNM::Types::uint change) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeConnectionEvent", 2);
				return __bnm__method__(deviceId, change);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetDevices_Internal(void* /*GENERICTYPE*/ inputDevices) {
				static auto __bnm__method__ = (T(*)(void* /*GENERICTYPE*/))BNM::GetExternMethod("UnityEngine.XR::InputDevices::GetDevices_Internal");
				return (T)__bnm__method__(inputDevices);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SendHapticImpulse(BNM::Types::ulong deviceId, BNM::Types::uint channel, float amplitude, float duration) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Types::uint, float, float))BNM::GetExternMethod("UnityEngine.XR::InputDevices::SendHapticImpulse");
				return (T)__bnm__method__(deviceId, channel, amplitude, duration);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryGetHapticCapabilities(BNM::Types::ulong deviceId, BNM::IL2CPP::Il2CppObject** capabilities) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.XR::InputDevices::TryGetHapticCapabilities");
				return (T)__bnm__method__(deviceId, capabilities);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryGetFeatureValue_bool(BNM::Types::ulong deviceId, BNM::Structures::Mono::String* usage, BNM::IL2CPP::Il2CppObject** $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.XR::InputDevices::TryGetFeatureValue_bool");
				return (T)__bnm__method__(deviceId, usage, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryGetFeatureValue_UInt32(BNM::Types::ulong deviceId, BNM::Structures::Mono::String* usage, BNM::IL2CPP::Il2CppObject** $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.XR::InputDevices::TryGetFeatureValue_UInt32");
				return (T)__bnm__method__(deviceId, usage, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryGetFeatureValue_float(BNM::Types::ulong deviceId, BNM::Structures::Mono::String* usage, BNM::IL2CPP::Il2CppObject** $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.XR::InputDevices::TryGetFeatureValue_float");
				return (T)__bnm__method__(deviceId, usage, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryGetFeatureValue_Vector2f(BNM::Types::ulong deviceId, BNM::Structures::Mono::String* usage, BNM::IL2CPP::Il2CppObject** $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.XR::InputDevices::TryGetFeatureValue_Vector2f");
				return (T)__bnm__method__(deviceId, usage, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryGetFeatureValue_Vector3f(BNM::Types::ulong deviceId, BNM::Structures::Mono::String* usage, BNM::IL2CPP::Il2CppObject** $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.XR::InputDevices::TryGetFeatureValue_Vector3f");
				return (T)__bnm__method__(deviceId, usage, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryGetFeatureValue_Quaternionf(BNM::Types::ulong deviceId, BNM::Structures::Mono::String* usage, BNM::IL2CPP::Il2CppObject** $value) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.XR::InputDevices::TryGetFeatureValue_Quaternionf");
				return (T)__bnm__method__(deviceId, usage, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsDeviceValid(BNM::Types::ulong deviceId) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("UnityEngine.XR::InputDevices::IsDeviceValid");
				return (T)__bnm__method__(deviceId);
			}
			/* @brief Orig Type: UnityEngine.XR.InputDeviceCharacteristics */
			template <typename T = BNM::Types::uint> static T GetDeviceCharacteristics(BNM::Types::ulong deviceId) {
				static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("UnityEngine.XR::InputDevices::GetDeviceCharacteristics");
				return (T)__bnm__method__(deviceId);
			}
			
		};
	}
}
