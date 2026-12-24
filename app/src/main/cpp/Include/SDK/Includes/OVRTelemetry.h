#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRTelemetry

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRTelemetry", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRTelemetry/TelemetryClient */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T InactiveClient() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InactiveClient");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRTelemetry/TelemetryClient */
		static void set_InactiveClient(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InactiveClient");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRTelemetry/TelemetryClient */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ActiveClient() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ActiveClient");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRTelemetry/TelemetryClient */
		static void set_ActiveClient(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ActiveClient");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T _sdkVersionString() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sdkVersionString");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set__sdkVersionString(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_sdkVersionString");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_IsActive() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsActive", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRTelemetry/TelemetryClient */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Client() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Client", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRTelemetryMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Start(int markerId, int instanceKey, int64_t timestampMs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 3);
			return __bnm__method__(markerId, instanceKey, timestampMs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SendEvent(int markerId, short result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendEvent", 2);
			return __bnm__method__(markerId, result);
		}
		/* @brief Orig Type: OVRTelemetryMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddSDKVersionAnnotation(BNM::IL2CPP::Il2CppObject* marker) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSDKVersionAnnotation", 1);
			return __bnm__method__(marker);
		}
		
	};
}
