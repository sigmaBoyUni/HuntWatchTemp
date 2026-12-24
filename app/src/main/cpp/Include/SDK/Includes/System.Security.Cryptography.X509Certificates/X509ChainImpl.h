#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class X509ChainImpl : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X509ChainImpl", BNM::Image("System.dll"));
					}
					
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsValid() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsValid", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ThrowIfContextInvalid() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfContextInvalid", 0);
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
					template <typename T = void> T AddStatus(int errorCode) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddStatus", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](errorCode);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Reset() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
