#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Net {
		namespace Security {
			namespace Private {
				class CallbackHelpers

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Mono.Net.Security.Private", "CallbackHelpers", BNM::Image("System.dll"));
					}
					
					
					/* @brief Orig Type: Mono.Security.Interface.MonoRemoteCertificateValidationCallback */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T PublicToMono(BNM::IL2CPP::Il2CppObject* callback) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PublicToMono", 1);
						return __bnm__method__(callback);
					}
					/* @brief Orig Type: System.Net.Security.LocalCertSelectionCallback */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T MonoToInternal(BNM::IL2CPP::Il2CppObject* callback) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MonoToInternal", 1);
						return __bnm__method__(callback);
					}
					
				};
			}
		}
	}
}
