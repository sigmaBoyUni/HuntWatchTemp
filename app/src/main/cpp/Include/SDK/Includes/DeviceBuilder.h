#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DeviceBuilder
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DeviceBuilder", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* $device$;
		
		
	};
}
