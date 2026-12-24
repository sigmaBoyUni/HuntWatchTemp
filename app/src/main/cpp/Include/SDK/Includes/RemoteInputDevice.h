#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RemoteInputDevice
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RemoteInputDevice", BNM::Image("Unity.InputSystem.dll"));
		}
		
		int remoteId;
		int localId;
		BNM::IL2CPP::Il2CppObject* description;
		
		
	};
}
