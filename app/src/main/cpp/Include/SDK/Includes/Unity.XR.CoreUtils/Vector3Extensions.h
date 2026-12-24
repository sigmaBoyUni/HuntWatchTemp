#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class Vector3Extensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "Vector3Extensions", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T Inverse(BNM::Structures::Unity::Vector3 vector) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inverse", 1);
					return __bnm__method__(vector);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T MinComponent(BNM::Structures::Unity::Vector3 vector) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MinComponent", 1);
					return __bnm__method__(vector);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T MaxComponent(BNM::Structures::Unity::Vector3 vector) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaxComponent", 1);
					return __bnm__method__(vector);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T Abs(BNM::Structures::Unity::Vector3 vector) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abs", 1);
					return __bnm__method__(vector);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T Multiply(BNM::Structures::Unity::Vector3 $value, BNM::Structures::Unity::Vector3 scale) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Multiply", 2);
					return __bnm__method__($value, scale);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T Divide(BNM::Structures::Unity::Vector3 $value, BNM::Structures::Unity::Vector3 scale) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Divide", 2);
					return __bnm__method__($value, scale);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T SafeDivide(BNM::Structures::Unity::Vector3 $value, BNM::Structures::Unity::Vector3 scale) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SafeDivide", 2);
					return __bnm__method__($value, scale);
				}
				
			};
		}
	}
}
