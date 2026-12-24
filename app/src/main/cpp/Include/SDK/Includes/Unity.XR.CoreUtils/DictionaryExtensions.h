#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class DictionaryExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "DictionaryExtensions", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				
				/* @brief Orig Type: System.Collections.Generic.KeyValuePair`2<TKey,TValue> */
				template <typename T = void* /*GENERICTYPE*/> static T First(void* /*GENERICTYPE*/ dictionary) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("First", 1);
					return __bnm__method__(dictionary);
				}
				
			};
		}
	}
}
