#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class NativeArrayUtils

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "NativeArrayUtils", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T EnsureCapacity(void* array, int capacity, int allocator, int options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureCapacity", 4);
					return __bnm__method__(array, capacity, allocator, options);
				}
				
			};
		}
	}
}
