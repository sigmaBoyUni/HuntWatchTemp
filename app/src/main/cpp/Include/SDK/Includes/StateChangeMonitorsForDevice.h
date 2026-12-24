#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct StateChangeMonitorsForDevice
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "StateChangeMonitorsForDevice", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memoryRegions;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* listeners;
		BNM::IL2CPP::Il2CppObject* signalled;
		bool needToUpdateOrderingOfMonitors;
		bool needToCompactArrays;
		
		
	};
}
