#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct ParamsArray
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ParamsArray", BNM::Image("mscorlib.dll"));
		}
		
		static BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* s_oneArgArray;
		static BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* s_twoArgArray;
		static BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* s_threeArgArray;
		BNM::IL2CPP::Il2CppObject* _arg0;
		BNM::IL2CPP::Il2CppObject* _arg1;
		BNM::IL2CPP::Il2CppObject* _arg2;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* _args;
		
		
	};
}
