#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			struct DSAParameters
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "DSAParameters", BNM::Image("mscorlib.dll"));
				}
				
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* P;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* Q;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* G;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* Y;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* J;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* X;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* Seed;
				int Counter;
				
				
			};
		}
	}
}
