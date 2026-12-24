#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FastReducer
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FastReducer", BNM::Image("System.Numerics.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* _modulus;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* _mu;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* _q1;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* _q2;
		int _muLength;
		
		
	};
}
