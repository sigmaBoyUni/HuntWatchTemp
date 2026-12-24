#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace X509 {
			class X509Builder : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.X509", "X509Builder", BNM::Image("Mono.Security.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T defaultHash() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultHash");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_defaultHash(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("defaultHash");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T hashName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hashName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_hashName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("hashName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Mono.Security.ASN1 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ToBeSigned(BNM::Structures::Mono::String* hashName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBeSigned", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hashName);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetOid(BNM::Structures::Mono::String* hashName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOid", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hashName);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Hash() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Hash", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Hash(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Hash", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Sign(BNM::IL2CPP::Il2CppObject* aa) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sign", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aa);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Build(BNM::IL2CPP::Il2CppObject* tbs, BNM::Structures::Mono::String* hashoid, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* signature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Build", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tbs, hashoid, signature);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Sign_1(BNM::IL2CPP::Il2CppObject* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sign", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Sign_2(BNM::IL2CPP::Il2CppObject* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sign", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				
			};
		}
	}
}
