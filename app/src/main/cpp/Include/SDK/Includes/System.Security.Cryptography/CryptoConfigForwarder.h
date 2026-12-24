#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class CryptoConfigForwarder

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "CryptoConfigForwarder", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateFromName(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFromName", 1);
					return __bnm__method__(name);
				}
				/* @brief Orig Type: System.Security.Cryptography.HashAlgorithm */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateDefaultHashAlgorithm() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDefaultHashAlgorithm", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
