#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SorterGenericArray
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SorterGenericArray", BNM::Image("mscorlib.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* keys;
		BNM::IL2CPP::Il2CppObject* items;
		BNM::IL2CPP::Il2CppObject* comparer;
		
		
	};
}
