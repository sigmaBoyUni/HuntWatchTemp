#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class X509Store : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X509Store", BNM::Image("System.dll"));
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _name() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_name");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__name(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_name");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.StoreLocation */
					template <typename T = int> T _location() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_location");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.StoreLocation */
					void set__location(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_location");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Collection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T list() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("list");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Collection */
					void set_list(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("list");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.OpenFlags */
					template <typename T = int> T _flags() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_flags");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.OpenFlags */
					void set__flags(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_flags");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Mono.Security.X509.X509Store */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T store() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("store");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Mono.Security.X509.X509Store */
					void set_store(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("store");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Collection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Certificates() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Certificates", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Mono.Security.X509.X509Stores */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Factory() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Factory", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Mono.Security.X509.X509Store */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Store() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Store", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Close() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Dispose() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Open(int flags) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Open", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flags);
					}
					
				};
			}
		}
	}
}
