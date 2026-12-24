#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class MeshGenerationContextUtils

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "MeshGenerationContextUtils", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Rectangle(BNM::IL2CPP::Il2CppObject* mgc, BNM::IL2CPP::Il2CppObject* rectParams) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rectangle", 2);
				return __bnm__method__(mgc, rectParams);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Text(BNM::IL2CPP::Il2CppObject* mgc, BNM::IL2CPP::Il2CppObject* textParams, BNM::IL2CPP::Il2CppObject* handle, float pixelsPerPoint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Text", 4);
				return __bnm__method__(mgc, textParams, handle, pixelsPerPoint);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T ConvertBorderRadiusPercentToPoints(BNM::Structures::Unity::Vector2 borderRectSize, BNM::IL2CPP::Il2CppObject* length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertBorderRadiusPercentToPoints", 2);
				return __bnm__method__(borderRectSize, length);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetVisualElementRadii(BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject** topLeft, BNM::IL2CPP::Il2CppObject** bottomLeft, BNM::IL2CPP::Il2CppObject** topRight, BNM::IL2CPP::Il2CppObject** bottomRight) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVisualElementRadii", 5);
				return __bnm__method__(ve, topLeft, bottomLeft, topRight, bottomRight);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AdjustBackgroundSizeForBorders(BNM::IL2CPP::Il2CppObject* visualElement, BNM::IL2CPP::Il2CppObject* rect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustBackgroundSizeForBorders", 2);
				return __bnm__method__(visualElement, rect);
			}
			
		};
	}
}
