#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Unity {
		class UnityTlsConversions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Mono.Unity", "UnityTlsConversions", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_protocol */
			template <typename T = BNM::Types::uint> static T GetMinProtocol(int protocols) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMinProtocol", 1);
				return __bnm__method__(protocols);
			}
			/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_protocol */
			template <typename T = BNM::Types::uint> static T GetMaxProtocol(int protocols) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaxProtocol", 1);
				return __bnm__method__(protocols);
			}
			/* @brief Orig Type: Mono.Security.Interface.TlsProtocols */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ConvertProtocolVersion(BNM::Types::uint protocol) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertProtocolVersion", 1);
				return __bnm__method__(protocol);
			}
			/* @brief Orig Type: Mono.Security.Interface.AlertDescription */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T VerifyResultToAlertDescription(BNM::Types::uint verifyResult, BNM::Types::byte defaultAlert) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyResultToAlertDescription", 2);
				return __bnm__method__(verifyResult, defaultAlert);
			}
			/* @brief Orig Type: System.Net.Security.SslPolicyErrors */
			template <typename T = int> static T VerifyResultToPolicyErrror(BNM::Types::uint verifyResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyResultToPolicyErrror", 1);
				return __bnm__method__(verifyResult);
			}
			/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainStatusFlags */
			template <typename T = int> static T VerifyResultToChainStatus(BNM::Types::uint verifyResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyResultToChainStatus", 1);
				return __bnm__method__(verifyResult);
			}
			
		};
	}
}
