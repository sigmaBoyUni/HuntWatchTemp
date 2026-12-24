#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct CompareDevicesByUserAccount
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "CompareDevicesByUserAccount", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* platformUserAccountHandle;
		
		
	};
}
