#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	class PlayFabEventsAPI

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("PlayFab", "PlayFabEventsAPI", BNM::Image("PlayFab.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsEntityLoggedIn() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEntityLoggedIn", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ForgetAllCredentials() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForgetAllCredentials", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CreateTelemetryKey(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateTelemetryKey", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DeleteTelemetryKey(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteTelemetryKey", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetTelemetryKey(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTelemetryKey", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ListTelemetryKeys(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ListTelemetryKeys", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetTelemetryKeyActive(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTelemetryKeyActive", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WriteEvents(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteEvents", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WriteTelemetryEvents(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteTelemetryEvents", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WriteTelemetryEventsWithTelemetryKey(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteTelemetryEventsWithTelemetryKey", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		
	};
}
