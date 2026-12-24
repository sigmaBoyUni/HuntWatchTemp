#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			class InputRuntimeExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "InputRuntimeExtensions", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> static T DeviceCommand(BNM::IL2CPP::Il2CppObject* runtime, int deviceId, void* command) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeviceCommand", 3);
					return __bnm__method__(runtime, deviceId, command);
				}
				
			};
		}
	}
}
