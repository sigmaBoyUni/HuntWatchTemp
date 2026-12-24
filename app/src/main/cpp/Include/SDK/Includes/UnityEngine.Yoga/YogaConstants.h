#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Yoga {
		class YogaConstants

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Yoga", "YogaConstants", BNM::Image("UnityEngine.UIElementsNativeModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsUndefined(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsUndefined", 1);
				return __bnm__method__($value);
			}
			
		};
	}
}
