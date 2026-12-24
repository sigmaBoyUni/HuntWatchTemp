#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					namespace Curves {
						class CurveUtility

						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities.Curves", "CurveUtility", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: System.Single */
							template <typename T = float> static T k_EightEpsilon() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_EightEpsilon");
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							static void set_k_EightEpsilon(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_EightEpsilon");
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T SampleQuadraticBezierPoint(BNM::IL2CPP::Il2CppObject* p0, BNM::IL2CPP::Il2CppObject* p1, BNM::IL2CPP::Il2CppObject* p2, float t, BNM::IL2CPP::Il2CppObject** point) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SampleQuadraticBezierPoint", 5);
								return __bnm__method__(p0, p1, p2, t, point);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T SampleCubicBezierPoint(BNM::IL2CPP::Il2CppObject* p0, BNM::IL2CPP::Il2CppObject* p1, BNM::IL2CPP::Il2CppObject* p2, BNM::IL2CPP::Il2CppObject* p3, float t, BNM::IL2CPP::Il2CppObject** point) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SampleCubicBezierPoint", 6);
								return __bnm__method__(p0, p1, p2, p3, t, point);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T ElevateQuadraticToCubicBezier(BNM::IL2CPP::Il2CppObject* p0, BNM::IL2CPP::Il2CppObject* p1, BNM::IL2CPP::Il2CppObject* p2, BNM::IL2CPP::Il2CppObject** c0, BNM::IL2CPP::Il2CppObject** c1, BNM::IL2CPP::Il2CppObject** c2, BNM::IL2CPP::Il2CppObject** c3) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ElevateQuadraticToCubicBezier", 7);
								return __bnm__method__(p0, p1, p2, c0, c1, c2, c3);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T GenerateCubicBezierCurve(int numTargetPoints, float curveRatio, BNM::IL2CPP::Il2CppObject* lineOrigin, BNM::IL2CPP::Il2CppObject* lineDirection, BNM::IL2CPP::Il2CppObject* endPoint, BNM::IL2CPP::Il2CppObject* targetPoints) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateCubicBezierCurve", 6);
								return __bnm__method__(numTargetPoints, curveRatio, lineOrigin, lineDirection, endPoint, targetPoints);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T SampleProjectilePoint(BNM::IL2CPP::Il2CppObject* initialPosition, BNM::IL2CPP::Il2CppObject* initialVelocity, BNM::IL2CPP::Il2CppObject* constantAcceleration, float time, BNM::IL2CPP::Il2CppObject** point) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SampleProjectilePoint", 5);
								return __bnm__method__(initialPosition, initialVelocity, constantAcceleration, time, point);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T CalculateProjectileFlightTime(float velocityMagnitude, float gravityAcceleration, float angleRad, float height, float extraFlightTime, BNM::IL2CPP::Il2CppObject** flightTime) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateProjectileFlightTime", 6);
								return __bnm__method__(velocityMagnitude, gravityAcceleration, angleRad, height, extraFlightTime, flightTime);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T SampleQuadraticBezierPoint$BurstManaged(BNM::IL2CPP::Il2CppObject* p0, BNM::IL2CPP::Il2CppObject* p1, BNM::IL2CPP::Il2CppObject* p2, float t, BNM::IL2CPP::Il2CppObject** point) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SampleQuadraticBezierPoint$BurstManaged", 5);
								return __bnm__method__(p0, p1, p2, t, point);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T SampleCubicBezierPoint$BurstManaged(BNM::IL2CPP::Il2CppObject* p0, BNM::IL2CPP::Il2CppObject* p1, BNM::IL2CPP::Il2CppObject* p2, BNM::IL2CPP::Il2CppObject* p3, float t, BNM::IL2CPP::Il2CppObject** point) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SampleCubicBezierPoint$BurstManaged", 6);
								return __bnm__method__(p0, p1, p2, p3, t, point);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T ElevateQuadraticToCubicBezier$BurstManaged(BNM::IL2CPP::Il2CppObject* p0, BNM::IL2CPP::Il2CppObject* p1, BNM::IL2CPP::Il2CppObject* p2, BNM::IL2CPP::Il2CppObject** c0, BNM::IL2CPP::Il2CppObject** c1, BNM::IL2CPP::Il2CppObject** c2, BNM::IL2CPP::Il2CppObject** c3) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ElevateQuadraticToCubicBezier$BurstManaged", 7);
								return __bnm__method__(p0, p1, p2, c0, c1, c2, c3);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T SampleProjectilePoint$BurstManaged(BNM::IL2CPP::Il2CppObject* initialPosition, BNM::IL2CPP::Il2CppObject* initialVelocity, BNM::IL2CPP::Il2CppObject* constantAcceleration, float time, BNM::IL2CPP::Il2CppObject** point) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SampleProjectilePoint$BurstManaged", 5);
								return __bnm__method__(initialPosition, initialVelocity, constantAcceleration, time, point);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T CalculateProjectileFlightTime$BurstManaged(float velocityMagnitude, float gravityAcceleration, float angleRad, float height, float extraFlightTime, BNM::IL2CPP::Il2CppObject** flightTime) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateProjectileFlightTime$BurstManaged", 6);
								return __bnm__method__(velocityMagnitude, gravityAcceleration, angleRad, height, extraFlightTime, flightTime);
							}
							
						};
					}
				}
			}
		}
	}
}
