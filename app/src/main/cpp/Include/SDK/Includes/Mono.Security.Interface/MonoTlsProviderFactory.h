#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Interface {
			class MonoTlsProviderFactory

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Interface", "MonoTlsProviderFactory", BNM::Image("Mono.Security.dll"));
				}
				
				
				/* @brief Orig Type: Mono.Security.Interface.MonoTlsProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetProvider() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProvider", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
