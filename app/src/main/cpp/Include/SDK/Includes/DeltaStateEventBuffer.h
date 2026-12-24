#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DeltaStateEventBuffer
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DeltaStateEventBuffer", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* stateEvent;
		static int kMaxSize;
		BNM::IL2CPP::Il2CppObject* data;
		
		
	};
}
