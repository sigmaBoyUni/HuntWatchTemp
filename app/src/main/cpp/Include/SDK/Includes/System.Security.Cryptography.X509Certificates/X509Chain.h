#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class X509Chain : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X509Chain", BNM::Image("System.dll"));
					}
					
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainImpl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T impl() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("impl");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509ChainImpl */
					void set_impl(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("impl");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainImpl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Impl() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Impl", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainElementCollection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ChainElements() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChainElements", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainPolicy */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ChainPolicy() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChainPolicy", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Build(BNM::IL2CPP::Il2CppObject* certificate) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Build", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificate);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Reset() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Chain */
					template <typename T = System::Security::Cryptography::X509Certificates::X509Chain*> static T Create() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Dispose() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Dispose_1(bool disposing) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Finalize() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
