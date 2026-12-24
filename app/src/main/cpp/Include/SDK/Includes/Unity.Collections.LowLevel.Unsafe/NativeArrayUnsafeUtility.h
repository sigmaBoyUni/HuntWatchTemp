#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Collections {
		namespace LowLevel {
			namespace Unsafe {
				class NativeArrayUnsafeUtility

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.Collections.LowLevel.Unsafe", "NativeArrayUnsafeUtility", BNM::Image("UnityEngine.CoreModule.dll"));
					}
					
					
					/* @brief Orig Type: Unity.Collections.NativeArray`1<T> */
					template <typename T = void* /*GENERICTYPE*/> static T ConvertExistingDataToNativeArray(void* /*POINTER*/ dataPointer, int length, int allocator) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertExistingDataToNativeArray", 3);
						return __bnm__method__(dataPointer, length, allocator);
					}
					/* @brief Orig Type: System.Void* */
					template <typename T = void* /*POINTER*/> static T GetUnsafePtr(void* /*GENERICTYPE*/ nativeArray) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnsafePtr", 1);
						return __bnm__method__(nativeArray);
					}
					/* @brief Orig Type: System.Void* */
					template <typename T = void* /*POINTER*/> static T GetUnsafeReadOnlyPtr(void* /*GENERICTYPE*/ nativeArray) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnsafeReadOnlyPtr", 1);
						return __bnm__method__(nativeArray);
					}
					/* @brief Orig Type: System.Void* */
					template <typename T = void* /*POINTER*/> static T GetUnsafeBufferPointerWithoutChecks(void* /*GENERICTYPE*/ nativeArray) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnsafeBufferPointerWithoutChecks", 1);
						return __bnm__method__(nativeArray);
					}
					
				};
			}
		}
	}
}
