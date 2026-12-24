#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			struct RSAParameters
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "RSAParameters", BNM::Image("mscorlib.dll"));
				}
				
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* Exponent;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* Modulus;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* P;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* Q;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* DP;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* DQ;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* InverseQ;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* D;
				
				
			};
		}
	}
}
