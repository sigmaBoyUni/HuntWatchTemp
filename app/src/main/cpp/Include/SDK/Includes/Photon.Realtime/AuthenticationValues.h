#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class AuthenticationValues : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "AuthenticationValues", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: Photon.Realtime.CustomAuthenticationType */
			template <typename T = BNM::Types::byte> T authType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("authType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.CustomAuthenticationType */
			void set_authType(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("authType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $AuthGetParameters$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AuthGetParameters$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$AuthGetParameters$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$AuthGetParameters$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $AuthPostData$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AuthPostData$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_$AuthPostData$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$AuthPostData$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Token$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Token$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_$Token$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Token$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $UserId$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UserId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$UserId$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$UserId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Photon.Realtime.CustomAuthenticationType */
			template <typename T = BNM::Types::byte> T get_AuthType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AuthType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AuthType(BNM::Types::byte $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AuthType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_AuthGetParameters() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AuthGetParameters", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AuthGetParameters(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AuthGetParameters", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AuthPostData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AuthPostData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AuthPostData(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AuthPostData", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Token() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Token", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Token(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Token", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_UserId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UserId(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UserId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetAuthPostData(BNM::Structures::Mono::String* stringData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAuthPostData", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stringData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetAuthPostData_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* byteData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAuthPostData", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](byteData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetAuthPostData_2(void* /*GENERICTYPE*/ dictData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAuthPostData", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dictData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddAuthParameter(BNM::Structures::Mono::String* key, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddAuthParameter", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Photon.Realtime.AuthenticationValues */
			template <typename T = Photon::Realtime::AuthenticationValues*> T CopyTo(Photon::Realtime::AuthenticationValues* copy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](copy);
			}
			
		};
	}
}
