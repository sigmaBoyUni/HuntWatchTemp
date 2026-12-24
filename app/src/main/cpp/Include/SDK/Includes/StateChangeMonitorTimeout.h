#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct StateChangeMonitorTimeout
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "StateChangeMonitorTimeout", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* control;
		double time;
		BNM::IL2CPP::Il2CppObject* monitor;
		int64_t monitorIndex;
		int timerIndex;
		
		
	};
}
