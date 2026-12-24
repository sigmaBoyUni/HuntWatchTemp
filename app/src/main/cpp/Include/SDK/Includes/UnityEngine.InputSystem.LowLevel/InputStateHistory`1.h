#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			class InputStateHistory$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "InputStateHistory`1", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputStateHistory`1/Record<TValue> */
				template <typename T = void* /*GENERICTYPE*/> T AddRecord(void* /*GENERICTYPE*/ record) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRecord", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](record);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputStateHistory`1/Record<TValue> */
				template <typename T = void* /*GENERICTYPE*/> T RecordStateChange(void* /*GENERICTYPE*/ control, void* $value, double time) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecordStateChange", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, $value, time);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<UnityEngine.InputSystem.LowLevel.InputStateHistory`1/Record<TValue>> */
				template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputStateHistory`1/Record<TValue> */
				template <typename T = void* /*GENERICTYPE*/> T get_Item(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Item(int index, void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
				}
				
			};
		}
	}
}
