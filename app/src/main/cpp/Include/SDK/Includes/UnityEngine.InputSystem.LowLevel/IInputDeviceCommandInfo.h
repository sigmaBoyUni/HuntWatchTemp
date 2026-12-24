#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			class IInputDeviceCommandInfo
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "IInputDeviceCommandInfo", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.FourCC */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_typeStatic() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_typeStatic", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
