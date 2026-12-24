#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			class IInputStateCallbackReceiver
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "IInputStateCallbackReceiver", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnNextUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnNextUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnStateEvent(BNM::IL2CPP::Il2CppObject* eventPtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStateEvent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventPtr);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetStateOffsetForEvent(BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* eventPtr, BNM::IL2CPP::Il2CppObject* offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStateOffsetForEvent", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, eventPtr, offset);
				}
				
			};
		}
	}
}
