#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class InputDeviceMonitor : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "InputDeviceMonitor", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
		}
		
		/* @brief Orig Type: System.Action`1<UnityEngine.XR.InputDevice> */
		template <typename T = void* /*GENERICTYPE*/> T trackingAcquired() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trackingAcquired");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<UnityEngine.XR.InputDevice> */
		void set_trackingAcquired(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("trackingAcquired");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.InputDevice> */
		template <typename T = void* /*GENERICTYPE*/> T m_MonitoredDevices() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MonitoredDevices");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.InputDevice> */
		void set_m_MonitoredDevices(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_MonitoredDevices");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_Subscribed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Subscribed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_Subscribed(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Subscribed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_trackingAcquired(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_trackingAcquired", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_trackingAcquired(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_trackingAcquired", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddDevice(BNM::IL2CPP::Il2CppObject* device) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDevice", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveDevice(BNM::IL2CPP::Il2CppObject* device) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveDevice", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearAllDevices() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearAllDevices", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Subscribe() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subscribe", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Unsubscribe() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unsubscribe", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnTrackingAcquired(BNM::IL2CPP::Il2CppObject* nodeState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTrackingAcquired", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nodeState);
		}
		
	};
}
