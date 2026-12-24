#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRRuntimeSettings : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRRuntimeSettings", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRRuntimeSettings */
		template <typename T = GlobalNamespace::OVRRuntimeSettings*> static T _instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRRuntimeSettings */
		static void set__instance(GlobalNamespace::OVRRuntimeSettings* value) {
			static BNM::Field<GlobalNamespace::OVRRuntimeSettings*> __bnm__field__ = StaticClass().GetField("_instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRManager/ColorSpace */
		template <typename T = int> T colorSpace() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorSpace");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRManager/ColorSpace */
		void set_colorSpace(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("colorSpace");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T hasSentConsentEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasSentConsentEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_hasSentConsentEvent(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasSentConsentEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T hasSetTelemetryEnabled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasSetTelemetryEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_hasSetTelemetryEnabled(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasSetTelemetryEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T telemetryEnabled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("telemetryEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_telemetryEnabled(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("telemetryEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRRuntimeSettings */
		template <typename T = GlobalNamespace::OVRRuntimeSettings*> static T get_Instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_HasSetTelemetryEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasSetTelemetryEnabled", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_TelemetryEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TelemetryEnabled", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRRuntimeSettings */
		template <typename T = GlobalNamespace::OVRRuntimeSettings*> static T GetRuntimeSettings() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRuntimeSettings", 0);
			return __bnm__method__();
		}
		
	};
}
