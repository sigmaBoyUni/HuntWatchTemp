#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ProcessMessageRes
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ProcessMessageRes", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* arrResponse;
		BNM::IL2CPP::Il2CppObject* cadMrm;
		
		
	};
}
