#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class Vector2Extensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "Vector2Extensions", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> static T Inverse(BNM::Structures::Unity::Vector2 vector) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inverse", 1);
					return __bnm__method__(vector);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T MinComponent(BNM::Structures::Unity::Vector2 vector) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MinComponent", 1);
					return __bnm__method__(vector);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T MaxComponent(BNM::Structures::Unity::Vector2 vector) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaxComponent", 1);
					return __bnm__method__(vector);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> static T Abs(BNM::Structures::Unity::Vector2 vector) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abs", 1);
					return __bnm__method__(vector);
				}
				
			};
		}
	}
}
