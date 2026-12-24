#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DeviceRequirement
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DeviceRequirement", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::Structures::Mono::String* m_ControlPath;
		int m_Flags;
		
		
	};
}
