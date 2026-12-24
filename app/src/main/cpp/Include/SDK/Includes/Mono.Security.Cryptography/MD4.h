#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Cryptography {
			class MD4 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Cryptography", "MD4", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: Mono.Security.Cryptography.MD4 */
				template <typename T = Mono::Security::Cryptography::MD4*> static T Create_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
