#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class MathUtility

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "MathUtility", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T EpsilonScaled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EpsilonScaled");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_EpsilonScaled(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("EpsilonScaled");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Approximately(float a, float b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Approximately", 2);
					return __bnm__method__(a, b);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ApproximatelyZero(float a) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApproximatelyZero", 1);
					return __bnm__method__(a);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> static T Clamp(double input, double min, double max) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clamp", 3);
					return __bnm__method__(input, min, max);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> static T ShortestAngleDistance(double start, double end, double halfMax, double max) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShortestAngleDistance", 4);
					return __bnm__method__(start, end, halfMax, max);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T ShortestAngleDistance_1(float start, float end, float halfMax, float max) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShortestAngleDistance", 4);
					return __bnm__method__(start, end, halfMax, max);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsUndefined(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsUndefined", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsAxisAligned(BNM::Structures::Unity::Vector3 v) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAxisAligned", 1);
					return __bnm__method__(v);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsPositivePowerOfTwo(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPositivePowerOfTwo", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T FirstActiveFlagIndex(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FirstActiveFlagIndex", 1);
					return __bnm__method__($value);
				}
				
			};
		}
	}
}
