#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct VolatileObject
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "VolatileObject", BNM::Image("mscorlib.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* Value;
		
		
	};
}
