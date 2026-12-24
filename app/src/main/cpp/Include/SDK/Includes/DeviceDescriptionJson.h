#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DeviceDescriptionJson
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DeviceDescriptionJson", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::Structures::Mono::String* $interface;
		BNM::Structures::Mono::String* type;
		BNM::Structures::Mono::String* product;
		BNM::Structures::Mono::String* serial;
		BNM::Structures::Mono::String* version;
		BNM::Structures::Mono::String* manufacturer;
		BNM::Structures::Mono::String* capabilities;
		
		
	};
}
