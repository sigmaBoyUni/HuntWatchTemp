#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Layouts {
			struct InputDeviceMatcher
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Layouts", "InputDeviceMatcher", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_Patterns;
				static BNM::IL2CPP::Il2CppObject* kInterfaceKey;
				static BNM::IL2CPP::Il2CppObject* kDeviceClassKey;
				static BNM::IL2CPP::Il2CppObject* kManufacturerKey;
				static BNM::IL2CPP::Il2CppObject* kProductKey;
				static BNM::IL2CPP::Il2CppObject* kVersionKey;
				
				
			};
		}
	}
}
