#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class RIPEMD160 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "RIPEMD160", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Security.Cryptography.RIPEMD160 */
				template <typename T = System::Security::Cryptography::RIPEMD160*> static T Create() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Security.Cryptography.RIPEMD160 */
				template <typename T = System::Security::Cryptography::RIPEMD160*> static T Create_1(BNM::Structures::Mono::String* hashName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
					return __bnm__method__(hashName);
				}
				
			};
		}
	}
}
