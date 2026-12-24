#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class DigestSession : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "DigestSession", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Security.Cryptography.RandomNumberGenerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rng() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rng");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.Cryptography.RandomNumberGenerator */
			static void set_rng(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rng");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T lastUse() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastUse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			void set_lastUse(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lastUse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _nc() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_nc");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__nc(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_nc");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Security.Cryptography.HashAlgorithm */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T hash() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hash");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.Cryptography.HashAlgorithm */
			void set_hash(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("hash");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.DigestHeaderParser */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T parser() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("parser");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.DigestHeaderParser */
			void set_parser(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("parser");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _cnonce() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cnonce");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__cnonce(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_cnonce");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Algorithm() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Algorithm", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Realm() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Realm", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Nonce() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Nonce", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Opaque() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Opaque", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_QOP() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_QOP", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_CNonce() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CNonce", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Parse(BNM::Structures::Mono::String* challenge) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](challenge);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T HashToHexString(BNM::Structures::Mono::String* toBeHashed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashToHexString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toBeHashed);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T HA1(BNM::Structures::Mono::String* username, BNM::Structures::Mono::String* password) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HA1", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](username, password);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T HA2(BNM::IL2CPP::Il2CppObject* webRequest) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HA2", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](webRequest);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Response(BNM::Structures::Mono::String* username, BNM::Structures::Mono::String* password, BNM::IL2CPP::Il2CppObject* webRequest) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Response", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](username, password, webRequest);
			}
			/* @brief Orig Type: System.Net.Authorization */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Authenticate(BNM::IL2CPP::Il2CppObject* webRequest, BNM::IL2CPP::Il2CppObject* credentials) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Authenticate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](webRequest, credentials);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LastUse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LastUse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
