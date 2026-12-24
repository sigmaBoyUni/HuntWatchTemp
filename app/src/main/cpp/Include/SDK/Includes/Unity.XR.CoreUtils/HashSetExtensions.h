#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class HashSetExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "HashSetExtensions", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ExceptWithNonAlloc(void* /*GENERICTYPE*/ self, void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExceptWithNonAlloc", 2);
					return __bnm__method__(self, other);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> static T First(void* /*GENERICTYPE*/ set) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("First", 1);
					return __bnm__method__(set);
				}
				
			};
		}
	}
}
