#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	class PlayFabAuthenticationInstanceAPI : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("PlayFab", "PlayFabAuthenticationInstanceAPI", BNM::Image("PlayFab.dll"));
		}
		
		/* @brief Orig Type: PlayFab.PlayFabApiSettings */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T apiSettings() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("apiSettings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: PlayFab.PlayFabApiSettings */
		void set_apiSettings(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("apiSettings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: PlayFab.PlayFabAuthenticationContext */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T authenticationContext() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("authenticationContext");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: PlayFab.PlayFabAuthenticationContext */
		void set_authenticationContext(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("authenticationContext");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsEntityLoggedIn() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEntityLoggedIn", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ForgetAllCredentials() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForgetAllCredentials", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AuthenticateGameServerWithCustomId(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AuthenticateGameServerWithCustomId", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Delete(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Delete", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetEntityToken(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEntityToken", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ValidateEntityToken(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateEntityToken", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		
	};
}
