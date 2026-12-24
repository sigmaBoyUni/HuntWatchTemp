#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Collections {
		class NativeSliceExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Collections", "NativeSliceExtensions", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: Unity.Collections.NativeSlice`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T Slice(void* /*GENERICTYPE*/ thisArray, int start, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Slice", 3);
				return __bnm__method__(thisArray, start, length);
			}
			/* @brief Orig Type: Unity.Collections.NativeSlice`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T Slice_1(void* /*GENERICTYPE*/ thisSlice, int start, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Slice", 3);
				return __bnm__method__(thisSlice, start, length);
			}
			
		};
	}
}
