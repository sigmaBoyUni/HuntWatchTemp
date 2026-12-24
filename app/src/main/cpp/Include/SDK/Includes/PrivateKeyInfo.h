#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class PrivateKeyInfo : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "PrivateKeyInfo", BNM::Image("Mono.Security.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _version() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_version");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__version(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_version");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T _algorithm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_algorithm");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set__algorithm(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_algorithm");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _key() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_key");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set__key(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_key");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.ArrayList */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _list() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_list");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.ArrayList */
		void set__list(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_list");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_Algorithm() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Algorithm", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Algorithm(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Algorithm", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_PrivateKey() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PrivateKey", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_PrivateKey(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PrivateKey", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Decode(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBytes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T RemoveLeadingZero(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bigInt) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveLeadingZero", 1);
			return __bnm__method__(bigInt);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Normalize(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bigInt, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Normalize", 2);
			return __bnm__method__(bigInt, length);
		}
		/* @brief Orig Type: System.Security.Cryptography.RSA */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T DecodeRSA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* keypair) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecodeRSA", 1);
			return __bnm__method__(keypair);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Encode(BNM::IL2CPP::Il2CppObject* rsa) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encode", 1);
			return __bnm__method__(rsa);
		}
		/* @brief Orig Type: System.Security.Cryptography.DSA */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T DecodeDSA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* privateKey, BNM::IL2CPP::Il2CppObject* dsaParameters) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecodeDSA", 2);
			return __bnm__method__(privateKey, dsaParameters);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Encode_1(BNM::IL2CPP::Il2CppObject* dsa) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encode", 1);
			return __bnm__method__(dsa);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Encode_2(BNM::IL2CPP::Il2CppObject* aa) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encode", 1);
			return __bnm__method__(aa);
		}
		
	};
}
