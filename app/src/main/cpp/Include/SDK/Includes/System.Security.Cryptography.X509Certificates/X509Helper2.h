#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class X509Helper2

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X509Helper2", BNM::Image("System.dll"));
					}
					
					
					/* @brief Orig Type: Mono.Security.X509.X509Certificate */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMonoCertificate(BNM::IL2CPP::Il2CppObject* certificate) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMonoCertificate", 1);
						return __bnm__method__(certificate);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainImpl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateChainImpl(bool useMachineContext) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateChainImpl", 1);
						return __bnm__method__(useMachineContext);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T IsValid(BNM::IL2CPP::Il2CppObject* impl) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValid", 1);
						return __bnm__method__(impl);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T ThrowIfContextInvalid(BNM::IL2CPP::Il2CppObject* impl) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfContextInvalid", 1);
						return __bnm__method__(impl);
					}
					/* @brief Orig Type: System.Exception */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetInvalidChainContextException() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInvalidChainContextException", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Int64 */
					template <typename T = int64_t> static T GetSubjectNameHash(BNM::IL2CPP::Il2CppObject* certificate) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSubjectNameHash", 1);
						return __bnm__method__(certificate);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T ExportAsPEM(BNM::IL2CPP::Il2CppObject* certificate, BNM::IL2CPP::Il2CppObject* stream, bool includeHumanReadableForm) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExportAsPEM", 3);
						return __bnm__method__(certificate, stream, includeHumanReadableForm);
					}
					
				};
			}
		}
	}
}
