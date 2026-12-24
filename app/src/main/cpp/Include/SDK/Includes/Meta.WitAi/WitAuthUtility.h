#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class WitAuthUtility : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "WitAuthUtility", BNM::Image("Meta.WitAi.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T serverToken() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serverToken");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_serverToken(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("serverToken");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.WitAuthUtility/ITokenValidationProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T tokenValidator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tokenValidator");
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.WitAuthUtility/ITokenValidationProvider */
			static void set_tokenValidator(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tokenValidator");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SERVER_TOKEN_ID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SERVER_TOKEN_ID");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_SERVER_TOKEN_ID(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SERVER_TOKEN_ID");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsServerTokenValid() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsServerTokenValid", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsServerTokenValid_1(BNM::Structures::Mono::String* token) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsServerTokenValid", 1);
				return __bnm__method__(token);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetAppServerToken(BNM::IL2CPP::Il2CppObject* configuration, BNM::Structures::Mono::String* defaultValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAppServerToken", 2);
				return __bnm__method__(configuration, defaultValue);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetAppServerToken_1(BNM::Structures::Mono::String* appId, BNM::Structures::Mono::String* defaultServerToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAppServerToken", 2);
				return __bnm__method__(appId, defaultServerToken);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetAppId(BNM::Structures::Mono::String* serverToken, BNM::Structures::Mono::String* defaultAppID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAppId", 2);
				return __bnm__method__(serverToken, defaultAppID);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetAppServerToken(BNM::Structures::Mono::String* appId, BNM::Structures::Mono::String* token) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAppServerToken", 2);
				return __bnm__method__(appId, token);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_ServerToken() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServerToken", 0);
				return __bnm__method__();
			}
			
		};
	}
}
