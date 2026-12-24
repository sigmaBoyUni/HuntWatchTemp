#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Cryptography {
			class MD2 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Cryptography", "MD2", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: Mono.Security.Cryptography.MD2 */
				template <typename T = Mono::Security::Cryptography::MD2*> static T Create_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
