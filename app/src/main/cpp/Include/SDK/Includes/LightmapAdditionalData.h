#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct LightmapAdditionalData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "LightmapAdditionalData", BNM::Image("BakeryRuntimeAssembly.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* rnm0;
		BNM::IL2CPP::Il2CppObject* rnm1;
		BNM::IL2CPP::Il2CppObject* rnm2;
		int mode;
		
		
	};
}
