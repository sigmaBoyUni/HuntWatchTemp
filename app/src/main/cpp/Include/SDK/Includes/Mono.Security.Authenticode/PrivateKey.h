#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Authenticode {
			class PrivateKey : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Authenticode", "PrivateKey", BNM::Image("Mono.Security.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T encrypted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("encrypted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_encrypted(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("encrypted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.RSA */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T rsa() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rsa");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.RSA */
				void set_rsa(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rsa");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T weak() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("weak");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_weak(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("weak");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T keyType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_keyType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("keyType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Security.Cryptography.RSA */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RSA() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RSA", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T DeriveKey(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* salt, BNM::Structures::Mono::String* password) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeriveKey", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](salt, password);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Decode(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvk, BNM::Structures::Mono::String* password) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decode", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pvk, password);
				}
				/* @brief Orig Type: Mono.Security.Authenticode.PrivateKey */
				template <typename T = Mono::Security::Authenticode::PrivateKey*> static T CreateFromFile(BNM::Structures::Mono::String* filename) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFromFile", 1);
					return __bnm__method__(filename);
				}
				/* @brief Orig Type: Mono.Security.Authenticode.PrivateKey */
				template <typename T = Mono::Security::Authenticode::PrivateKey*> static T CreateFromFile_1(BNM::Structures::Mono::String* filename, BNM::Structures::Mono::String* password) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFromFile", 2);
					return __bnm__method__(filename, password);
				}
				
			};
		}
	}
}
