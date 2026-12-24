#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputProcessor$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputProcessor`1", BNM::Image("Unity.InputSystem.dll"));
			}
			
			
			/* @brief Orig Type: TValue */
			template <typename T = void*> T Process(void* $value, BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, control);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ProcessAsObject(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessAsObject", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, control);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Process_1(void* /*POINTER*/ buffer, int bufferSize, BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, bufferSize, control);
			}
			
		};
	}
}
