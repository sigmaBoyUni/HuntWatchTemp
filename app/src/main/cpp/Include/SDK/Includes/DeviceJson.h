#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DeviceJson
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DeviceJson", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::Structures::Mono::String* devicePath;
		bool isOptional;
		bool isOR;
		
		
	};
}
