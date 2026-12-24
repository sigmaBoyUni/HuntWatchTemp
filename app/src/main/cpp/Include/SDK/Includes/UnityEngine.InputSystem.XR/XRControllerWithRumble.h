#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XR {
			class XRControllerWithRumble : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.XR", "XRControllerWithRumble", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SendImpulse(float amplitude, float duration) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendImpulse", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](amplitude, duration);
				}
				
			};
		}
	}
}
