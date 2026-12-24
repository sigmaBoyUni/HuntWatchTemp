#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Controls {
			class IntegerControl : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Controls", "IntegerControl", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ReadUnprocessedValueFromState(void* /*POINTER*/ statePtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUnprocessedValueFromState", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statePtr);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteValueIntoState(int $value, void* /*POINTER*/ statePtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueIntoState", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, statePtr);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.FourCC */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CalculateOptimizedControlDataType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateOptimizedControlDataType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
