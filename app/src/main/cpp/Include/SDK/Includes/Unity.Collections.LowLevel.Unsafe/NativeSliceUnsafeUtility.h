#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Collections {
		namespace LowLevel {
			namespace Unsafe {
				class NativeSliceUnsafeUtility

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.Collections.LowLevel.Unsafe", "NativeSliceUnsafeUtility", BNM::Image("UnityEngine.CoreModule.dll"));
					}
					
					
					/* @brief Orig Type: Unity.Collections.NativeSlice`1<T> */
					template <typename T = void* /*GENERICTYPE*/> static T ConvertExistingDataToNativeSlice(void* /*POINTER*/ dataPointer, int stride, int length) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertExistingDataToNativeSlice", 3);
						return __bnm__method__(dataPointer, stride, length);
					}
					/* @brief Orig Type: System.Void* */
					template <typename T = void* /*POINTER*/> static T GetUnsafePtr(void* /*GENERICTYPE*/ nativeSlice) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnsafePtr", 1);
						return __bnm__method__(nativeSlice);
					}
					/* @brief Orig Type: System.Void* */
					template <typename T = void* /*POINTER*/> static T GetUnsafeReadOnlyPtr(void* /*GENERICTYPE*/ nativeSlice) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnsafeReadOnlyPtr", 1);
						return __bnm__method__(nativeSlice);
					}
					
				};
			}
		}
	}
}
