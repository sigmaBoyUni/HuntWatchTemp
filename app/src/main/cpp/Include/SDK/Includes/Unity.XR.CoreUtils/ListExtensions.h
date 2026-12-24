#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class ListExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "ListExtensions", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				
				/* @brief Orig Type: System.Collections.Generic.List`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T Fill(void* /*GENERICTYPE*/ list, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fill", 2);
					return __bnm__method__(list, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T EnsureCapacity(void* /*GENERICTYPE*/ list, int capacity) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureCapacity", 2);
					return __bnm__method__(list, capacity);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SwapAtIndices(void* /*GENERICTYPE*/ list, int first, int second) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwapAtIndices", 3);
					return __bnm__method__(list, first, second);
				}
				
			};
		}
	}
}
