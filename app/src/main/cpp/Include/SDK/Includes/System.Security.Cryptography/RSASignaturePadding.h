#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class RSASignaturePadding : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "RSASignaturePadding", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Security.Cryptography.RSASignaturePadding */
				template <typename T = System::Security::Cryptography::RSASignaturePadding*> static T s_pkcs1() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_pkcs1");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.RSASignaturePadding */
				static void set_s_pkcs1(System::Security::Cryptography::RSASignaturePadding* value) {
					static BNM::Field<System::Security::Cryptography::RSASignaturePadding*> __bnm__field__ = StaticClass().GetField("s_pkcs1");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.RSASignaturePadding */
				template <typename T = System::Security::Cryptography::RSASignaturePadding*> static T s_pss() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_pss");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.RSASignaturePadding */
				static void set_s_pss(System::Security::Cryptography::RSASignaturePadding* value) {
					static BNM::Field<System::Security::Cryptography::RSASignaturePadding*> __bnm__field__ = StaticClass().GetField("s_pss");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.RSASignaturePaddingMode */
				template <typename T = int> T _mode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.RSASignaturePaddingMode */
				void set__mode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_mode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Security.Cryptography.RSASignaturePadding */
				template <typename T = System::Security::Cryptography::RSASignaturePadding*> static T get_Pkcs1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Pkcs1", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Security.Cryptography.RSASignaturePadding */
				template <typename T = System::Security::Cryptography::RSASignaturePadding*> static T get_Pss() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Pss", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Security.Cryptography.RSASignaturePaddingMode */
				template <typename T = int> T get_Mode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Mode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetHashCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Equals_1(System::Security::Cryptography::RSASignaturePadding* other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T op_Equality(System::Security::Cryptography::RSASignaturePadding* left, System::Security::Cryptography::RSASignaturePadding* right) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
					return __bnm__method__(left, right);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T op_Inequality(System::Security::Cryptography::RSASignaturePadding* left, System::Security::Cryptography::RSASignaturePadding* right) {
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
