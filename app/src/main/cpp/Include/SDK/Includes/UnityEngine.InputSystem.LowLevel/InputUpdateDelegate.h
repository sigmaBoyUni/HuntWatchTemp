#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			class InputUpdateDelegate : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "InputUpdateDelegate", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Invoke(int updateType, BNM::IL2CPP::Il2CppObject* eventBuffer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateType, eventBuffer);
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(int updateType, BNM::IL2CPP::Il2CppObject* eventBuffer, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateType, eventBuffer, callback, $object);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EndInvoke(BNM::IL2CPP::Il2CppObject* eventBuffer, BNM::IL2CPP::Il2CppObject* result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventBuffer, result);
				}
				
			};
		}
	}
}
