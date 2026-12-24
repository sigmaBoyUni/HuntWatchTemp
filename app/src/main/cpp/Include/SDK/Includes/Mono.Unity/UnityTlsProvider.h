#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Unity {
		class UnityTlsProvider : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Mono.Unity", "UnityTlsProvider", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Guid */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SupportsSslStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsSslStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SupportsMonoExtensions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsMonoExtensions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SupportsConnectionInfo() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsConnectionInfo", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SupportsCleanShutdown() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsCleanShutdown", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Security.Authentication.SslProtocols */
			template <typename T = int> T get_SupportedProtocols() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportedProtocols", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Mono.Net.Security.MobileAuthenticatedStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateSslStream(BNM::IL2CPP::Il2CppObject* sslStream, BNM::IL2CPP::Il2CppObject* innerStream, bool leaveInnerStreamOpen, BNM::IL2CPP::Il2CppObject* settings) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSslStream", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sslStream, innerStream, leaveInnerStreamOpen, settings);
			}
			/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_x509verify_result */
			template <typename T = BNM::Types::uint> static T x509verify_callback(void* /*POINTER*/ userData, BNM::IL2CPP::Il2CppObject* cert, BNM::Types::uint result, void* /*POINTER*/ errorState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("x509verify_callback", 4);
				return __bnm__method__(userData, cert, result, errorState);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ValidateCertificate(BNM::IL2CPP::Il2CppObject* validator, BNM::Structures::Mono::String* targetHost, bool serverMode, BNM::IL2CPP::Il2CppObject* certificates, bool wantsChain, BNM::IL2CPP::Il2CppObject* chain, int errors, BNM::IL2CPP::Il2CppObject* status11) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateCertificate", 8);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](validator, targetHost, serverMode, certificates, wantsChain, chain, errors, status11);
			}
			
		};
	}
}
