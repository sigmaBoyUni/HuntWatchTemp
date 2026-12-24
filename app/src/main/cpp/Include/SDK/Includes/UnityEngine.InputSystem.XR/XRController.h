#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XR {
			class XRController : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.XR", "XRController", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.InputSystem.XR.XRController */
				template <typename T = UnityEngine::InputSystem::XR::XRController*> static T get_leftHand() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftHand", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.XR.XRController */
				template <typename T = UnityEngine::InputSystem::XR::XRController*> static T get_rightHand() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightHand", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FinishSetup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishSetup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
