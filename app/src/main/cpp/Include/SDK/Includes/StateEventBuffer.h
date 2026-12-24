#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct StateEventBuffer
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "StateEventBuffer", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* stateEvent;
		static int kMaxSize;
		BNM::IL2CPP::Il2CppObject* data;
		
		
	};
}
