#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			class Observable

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "Observable", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.IObservable`1<TValue> */
				template <typename T = void* /*GENERICTYPE*/> static T Where(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ predicate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Where", 2);
					return __bnm__method__(source, predicate);
				}
				/* @brief Orig Type: System.IObservable`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T Select(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ filter) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Select", 2);
					return __bnm__method__(source, filter);
				}
				/* @brief Orig Type: System.IObservable`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T SelectMany(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ filter) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectMany", 2);
					return __bnm__method__(source, filter);
				}
				/* @brief Orig Type: System.IObservable`1<TValue> */
				template <typename T = void* /*GENERICTYPE*/> static T Take(void* /*GENERICTYPE*/ source, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Take", 2);
					return __bnm__method__(source, count);
				}
				/* @brief Orig Type: System.IObservable`1<UnityEngine.InputSystem.LowLevel.InputEventPtr> */
				template <typename T = void* /*GENERICTYPE*/> static T ForDevice(void* /*GENERICTYPE*/ source, BNM::IL2CPP::Il2CppObject* device) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForDevice", 2);
					return __bnm__method__(source, device);
				}
				/* @brief Orig Type: System.IObservable`1<UnityEngine.InputSystem.LowLevel.InputEventPtr> */
				template <typename T = void* /*GENERICTYPE*/> static T ForDevice_1(void* /*GENERICTYPE*/ source) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForDevice", 1);
					return __bnm__method__(source);
				}
				/* @brief Orig Type: System.IDisposable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CallOnce(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ action) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallOnce", 2);
					return __bnm__method__(source, action);
				}
				/* @brief Orig Type: System.IDisposable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Call(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ action) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Call", 2);
					return __bnm__method__(source, action);
				}
				
			};
		}
	}
}
