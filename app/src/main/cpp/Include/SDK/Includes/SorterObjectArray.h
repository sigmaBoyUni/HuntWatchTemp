#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SorterObjectArray
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SorterObjectArray", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* keys;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* items;
		BNM::IL2CPP::Il2CppObject* comparer;
		
		
	};
}
