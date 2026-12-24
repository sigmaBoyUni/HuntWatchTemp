#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class AlignmentUtils

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "AlignmentUtils", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T RoundToPixelGrid(float v, float pixelsPerPoint, float offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RoundToPixelGrid", 3);
				return __bnm__method__(v, pixelsPerPoint, offset);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T CeilToPixelGrid(float v, float pixelsPerPoint, float offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CeilToPixelGrid", 3);
				return __bnm__method__(v, pixelsPerPoint, offset);
			}
			
		};
	}
}
