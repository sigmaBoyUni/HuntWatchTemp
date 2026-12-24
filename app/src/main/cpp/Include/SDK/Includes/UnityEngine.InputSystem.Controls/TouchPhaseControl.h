#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Controls {
			class TouchPhaseControl : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Controls", "TouchPhaseControl", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.InputSystem.TouchPhase */
				template <typename T = int> T ReadUnprocessedValueFromState(void* /*POINTER*/ statePtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUnprocessedValueFromState", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statePtr);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteValueIntoState(int $value, void* /*POINTER*/ statePtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueIntoState", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, statePtr);
				}
				
			};
		}
	}
}
