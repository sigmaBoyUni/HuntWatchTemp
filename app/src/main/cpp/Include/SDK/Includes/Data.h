#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Data
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Data", BNM::Image("Unity.InputSystem.dll"));
		}
		
		int deviceId;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* usages;
		
		
	};
}
