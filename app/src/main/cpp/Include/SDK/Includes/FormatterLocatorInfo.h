#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FormatterLocatorInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FormatterLocatorInfo", BNM::Image("Sirenix.Serialization.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* LocatorInstance;
		int Priority;
		
		
	};
}
