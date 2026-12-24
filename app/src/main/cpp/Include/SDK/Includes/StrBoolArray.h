#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct StrBoolArray
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "StrBoolArray", BNM::Image("Unity.Burst.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* Bits;
		
		
	};
}
