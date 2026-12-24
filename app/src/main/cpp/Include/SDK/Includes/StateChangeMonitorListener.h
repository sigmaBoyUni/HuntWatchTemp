#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct StateChangeMonitorListener
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "StateChangeMonitorListener", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* control;
		BNM::IL2CPP::Il2CppObject* monitor;
		int64_t monitorIndex;
		BNM::Types::uint groupIndex;
		
		
	};
}
