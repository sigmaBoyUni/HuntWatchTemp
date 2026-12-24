#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Layouts {
			struct InputDeviceDescription
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Layouts", "InputDeviceDescription", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::Structures::Mono::String* m_InterfaceName;
				BNM::Structures::Mono::String* m_DeviceClass;
				BNM::Structures::Mono::String* m_Manufacturer;
				BNM::Structures::Mono::String* m_Product;
				BNM::Structures::Mono::String* m_Serial;
				BNM::Structures::Mono::String* m_Version;
				BNM::Structures::Mono::String* m_Capabilities;
				
				
			};
		}
	}
}
