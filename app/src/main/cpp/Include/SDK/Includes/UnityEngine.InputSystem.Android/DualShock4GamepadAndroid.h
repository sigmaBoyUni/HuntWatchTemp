#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Android {
			class DualShock4GamepadAndroid : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Android", "DualShock4GamepadAndroid", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				
			};
		}
	}
}
