#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class MathUtilities

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "MathUtilities", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ZERO_TOLERANCE() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ZERO_TOLERANCE");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_ZERO_TOLERANCE(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("ZERO_TOLERANCE");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T PointDistanceToLine(BNM::Structures::Unity::Vector3 point, BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointDistanceToLine", 3);
				return __bnm__method__(point, a, b);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T Hermite(float start, float end, float t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Hermite", 3);
				return __bnm__method__(start, end, t);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T StackHermite(float start, float end, float t, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StackHermite", 4);
				return __bnm__method__(start, end, t, count);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T Fract(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fract", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T Fract_1(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fract", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> static T Fract_2(BNM::Structures::Unity::Vector3 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fract", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T BounceEaseInFastOut(float t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BounceEaseInFastOut", 1);
				return __bnm__method__(t);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T Hermite01(float t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Hermite01", 1);
				return __bnm__method__(t);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T StackHermite01(float t, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StackHermite01", 2);
				return __bnm__method__(t, count);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> static T LerpUnclamped(BNM::Structures::Unity::Vector3 from, BNM::Structures::Unity::Vector3 to, float amount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LerpUnclamped", 3);
				return __bnm__method__(from, to, amount);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T LerpUnclamped_1(BNM::Structures::Unity::Vector2 from, BNM::Structures::Unity::Vector2 to, float amount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LerpUnclamped", 3);
				return __bnm__method__(from, to, amount);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T Bounce(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Bounce", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T EaseInElastic(float $value, float amplitude, float length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EaseInElastic", 3);
				return __bnm__method__($value, amplitude, length);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> static T Pow(BNM::Structures::Unity::Vector3 v, float p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pow", 2);
				return __bnm__method__(v, p);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> static T Abs(BNM::Structures::Unity::Vector3 v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abs", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> static T Sign(BNM::Structures::Unity::Vector3 v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sign", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T EaseOutElastic(float $value, float amplitude, float length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EaseOutElastic", 3);
				return __bnm__method__($value, amplitude, length);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T EaseInOut(float t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EaseInOut", 1);
				return __bnm__method__(t);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> static T Clamp(BNM::Structures::Unity::Vector3 $value, BNM::Structures::Unity::Vector3 min, BNM::Structures::Unity::Vector3 max) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clamp", 3);
				return __bnm__method__($value, min, max);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T Clamp_1(BNM::Structures::Unity::Vector2 $value, BNM::Structures::Unity::Vector2 min, BNM::Structures::Unity::Vector2 max) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clamp", 3);
				return __bnm__method__($value, min, max);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ComputeByteArrayHash(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeByteArrayHash", 1);
				return __bnm__method__(data);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> static T InterpolatePoints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* path, float t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InterpolatePoints", 2);
				return __bnm__method__(path, t);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T LineIntersectsLine(BNM::Structures::Unity::Vector2 a1, BNM::Structures::Unity::Vector2 a2, BNM::Structures::Unity::Vector2 b1, BNM::Structures::Unity::Vector2 b2, BNM::IL2CPP::Il2CppObject** intersection) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LineIntersectsLine", 5);
				return __bnm__method__(a1, a2, b1, b2, intersection);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T InfiniteLineIntersect(BNM::Structures::Unity::Vector2 ps1, BNM::Structures::Unity::Vector2 pe1, BNM::Structures::Unity::Vector2 ps2, BNM::Structures::Unity::Vector2 pe2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InfiniteLineIntersect", 4);
				return __bnm__method__(ps1, pe1, ps2, pe2);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T LineDistToPlane(BNM::Structures::Unity::Vector3 planeOrigin, BNM::Structures::Unity::Vector3 planeNormal, BNM::Structures::Unity::Vector3 lineOrigin, BNM::Structures::Unity::Vector3 lineDirectionNormalized) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LineDistToPlane", 4);
				return __bnm__method__(planeOrigin, planeNormal, lineOrigin, lineDirectionNormalized);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T RayDistToPlane(BNM::Structures::Unity::Ray ray, BNM::IL2CPP::Il2CppObject* plane) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RayDistToPlane", 2);
				return __bnm__method__(ray, plane);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T RotatePoint(BNM::Structures::Unity::Vector2 point, float degrees) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotatePoint", 2);
				return __bnm__method__(point, degrees);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T RotatePoint_1(BNM::Structures::Unity::Vector2 point, BNM::Structures::Unity::Vector2 around, float degrees) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotatePoint", 3);
				return __bnm__method__(point, around, degrees);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T SmoothStep(float a, float b, float t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SmoothStep", 3);
				return __bnm__method__(a, b, t);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T LinearStep(float a, float b, float t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LinearStep", 3);
				return __bnm__method__(a, b, t);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T Wrap(double $value, double min, double max) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Wrap", 3);
				return __bnm__method__($value, min, max);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T Wrap_1(float $value, float min, float max) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Wrap", 3);
				return __bnm__method__($value, min, max);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Wrap_2(int $value, int min, int max) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Wrap", 3);
				return __bnm__method__($value, min, max);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T RoundBasedOnMinimumDifference(double valueToRound, double minDifference) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RoundBasedOnMinimumDifference", 2);
				return __bnm__method__(valueToRound, minDifference);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T DiscardLeastSignificantDecimal(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DiscardLeastSignificantDecimal", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ClampWrapAngle(float angle, float min, float max) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClampWrapAngle", 3);
				return __bnm__method__(angle, min, max);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetNumberOfDecimalsForMinimumDifference(double minDifference) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumberOfDecimalsForMinimumDifference", 1);
				return __bnm__method__(minDifference);
			}
			
		};
	}
}
