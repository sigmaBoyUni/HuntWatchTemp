#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class RSAEncryptionPadding : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "RSAEncryptionPadding", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Security.Cryptography.RSAEncryptionPadding */
				template <typename T = System::Security::Cryptography::RSAEncryptionPadding*> static T s_pkcs1() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_pkcs1");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.RSAEncryptionPadding */
				static void set_s_pkcs1(System::Security::Cryptography::RSAEncryptionPadding* value) {
					static BNM::Field<System::Security::Cryptography::RSAEncryptionPadding*> __bnm__field__ = StaticClass().GetField("s_pkcs1");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.RSAEncryptionPadding */
				template <typename T = System::Security::Cryptography::RSAEncryptionPadding*> static T s_oaepSHA1() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_oaepSHA1");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.RSAEncryptionPadding */
				static void set_s_oaepSHA1(System::Security::Cryptography::RSAEncryptionPadding* value) {
					static BNM::Field<System::Security::Cryptography::RSAEncryptionPadding*> __bnm__field__ = StaticClass().GetField("s_oaepSHA1");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.RSAEncryptionPadding */
				template <typename T = System::Security::Cryptography::RSAEncryptionPadding*> static T s_oaepSHA256() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_oaepSHA256");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.RSAEncryptionPadding */
				static void set_s_oaepSHA256(System::Security::Cryptography::RSAEncryptionPadding* value) {
					static BNM::Field<System::Security::Cryptography::RSAEncryptionPadding*> __bnm__field__ = StaticClass().GetField("s_oaepSHA256");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.RSAEncryptionPadding */
				template <typename T = System::Security::Cryptography::RSAEncryptionPadding*> static T s_oaepSHA384() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_oaepSHA384");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.RSAEncryptionPadding */
				static void set_s_oaepSHA384(System::Security::Cryptography::RSAEncryptionPadding* value) {
					static BNM::Field<System::Security::Cryptography::RSAEncryptionPadding*> __bnm__field__ = StaticClass().GetField("s_oaepSHA384");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.RSAEncryptionPadding */
				template <typename T = System::Security::Cryptography::RSAEncryptionPadding*> static T s_oaepSHA512() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_oaepSHA512");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.RSAEncryptionPadding */
				static void set_s_oaepSHA512(System::Security::Cryptography::RSAEncryptionPadding* value) {
					static BNM::Field<System::Security::Cryptography::RSAEncryptionPadding*> __bnm__field__ = StaticClass().GetField("s_oaepSHA512");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.RSAEncryptionPaddingMode */
				template <typename T = int> T _mode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.RSAEncryptionPaddingMode */
				void set__mode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_mode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.HashAlgorithmName */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _oaepHashAlgorithm() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_oaepHashAlgorithm");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.HashAlgorithmName */
				void set__oaepHashAlgorithm(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_oaepHashAlgorithm");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Security.Cryptography.RSAEncryptionPadding */
				template <typename T = System::Security::Cryptography::RSAEncryptionPadding*> static T get_Pkcs1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Pkcs1", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Security.Cryptography.RSAEncryptionPadding */
				template <typename T = System::Security::Cryptography::RSAEncryptionPadding*> static T get_OaepSHA1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OaepSHA1", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Security.Cryptography.RSAEncryptionPadding */
				template <typename T = System::Security::Cryptography::RSAEncryptionPadding*> static T get_OaepSHA256() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OaepSHA256", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Security.Cryptography.RSAEncryptionPadding */
				template <typename T = System::Security::Cryptography::RSAEncryptionPadding*> static T get_OaepSHA384() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OaepSHA384", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Security.Cryptography.RSAEncryptionPadding */
				template <typename T = System::Security::Cryptography::RSAEncryptionPadding*> static T get_OaepSHA512() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OaepSHA512", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Security.Cryptography.RSAEncryptionPadding */
				template <typename T = System::Security::Cryptography::RSAEncryptionPadding*> static T CreateOaep(BNM::IL2CPP::Il2CppObject* hashAlgorithm) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateOaep", 1);
					return __bnm__method__(hashAlgorithm);
				}
				/* @brief Orig Type: System.Security.Cryptography.RSAEncryptionPaddingMode */
				template <typename T = int> T get_Mode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Mode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Cryptography.HashAlgorithmName */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OaepHashAlgorithm() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OaepHashAlgorithm", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetHashCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CombineHashCodes(int h1, int h2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineHashCodes", 2);
					return __bnm__method__(h1, h2);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Equals_1(System::Security::Cryptography::RSAEncryptionPadding* other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T op_Equality(System::Security::Cryptography::RSAEncryptionPadding* left, System::Security::Cryptography::RSAEncryptionPadding* right) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
					return __bnm__method__(left, right);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T op_Inequality(System::Security::Cryptography::RSAEncryptionPadding* left, System::Security::Cryptography::RSAEncryptionPadding* right) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Inequality", 2);
					return __bnm__method__(left, right);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
