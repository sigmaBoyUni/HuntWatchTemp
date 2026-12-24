#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct InputDeviceCommand
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "InputDeviceCommand", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static int kBaseCommandSize;
				static int BaseCommandSize;
				static int64_t GenericFailure;
				static int64_t GenericSuccess;
				BNM::IL2CPP::Il2CppObject* type;
				int sizeInBytes;
				
				
			};
		}
	}
}
