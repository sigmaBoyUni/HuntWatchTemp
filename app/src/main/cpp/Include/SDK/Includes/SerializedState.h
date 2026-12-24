#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SerializedState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SerializedState", BNM::Image("Unity.InputSystem.dll"));
		}
		
		int lastUpdateType;
		BNM::IL2CPP::Il2CppObject* playerUpdateStepCount;
		
		
	};
}
