#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class X509ChainElement : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X509ChainElement", BNM::Image("System.dll"));
					}
					
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2 */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T certificate() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("certificate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2 */
					void set_certificate(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("certificate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainStatus[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T status() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("status");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509ChainStatus[] */
					void set_status(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("status");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T info() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("info");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_info(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("info");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainStatusFlags */
					template <typename T = int> T compressed_status_flags() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("compressed_status_flags");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509ChainStatusFlags */
					void set_compressed_status_flags(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("compressed_status_flags");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2 */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Certificate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Certificate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainStatus[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_ChainElementStatus() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChainElementStatus", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainStatusFlags */
					template <typename T = int> T get_StatusFlags() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StatusFlags", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_StatusFlags(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_StatusFlags", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T Count(int flags) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Count", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flags);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Set(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* status, BNM::IL2CPP::Il2CppObject* position, int flags, int mask) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](status, position, flags, mask);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UncompressFlags() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UncompressFlags", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
