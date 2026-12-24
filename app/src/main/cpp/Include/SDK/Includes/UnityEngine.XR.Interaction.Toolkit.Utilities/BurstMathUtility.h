#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					class BurstMathUtility

					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities", "BurstMathUtility", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T OrthogonalUpVector(BNM::IL2CPP::Il2CppObject* forward, BNM::IL2CPP::Il2CppObject* referenceUp, BNM::IL2CPP::Il2CppObject** orthogonalUp) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OrthogonalUpVector", 3);
							return __bnm__method__(forward, referenceUp, orthogonalUp);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T OrthogonalUpVector_1(BNM::IL2CPP::Il2CppObject* forward, BNM::IL2CPP::Il2CppObject* referenceUp, BNM::IL2CPP::Il2CppObject** orthogonalUp) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OrthogonalUpVector", 3);
							return __bnm__method__(forward, referenceUp, orthogonalUp);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T OrthogonalLookRotation(BNM::IL2CPP::Il2CppObject* forward, BNM::IL2CPP::Il2CppObject* referenceUp, BNM::IL2CPP::Il2CppObject** lookRotation) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OrthogonalLookRotation", 3);
							return __bnm__method__(forward, referenceUp, lookRotation);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T OrthogonalLookRotation_1(BNM::IL2CPP::Il2CppObject* forward, BNM::IL2CPP::Il2CppObject* referenceUp, BNM::IL2CPP::Il2CppObject** lookRotation) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OrthogonalLookRotation", 3);
							return __bnm__method__(forward, referenceUp, lookRotation);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T ProjectOnPlane(BNM::IL2CPP::Il2CppObject* vector, BNM::IL2CPP::Il2CppObject* planeNormal, BNM::IL2CPP::Il2CppObject** projectedVector) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProjectOnPlane", 3);
							return __bnm__method__(vector, planeNormal, projectedVector);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T ProjectOnPlane_1(BNM::IL2CPP::Il2CppObject* vector, BNM::IL2CPP::Il2CppObject* planeNormal, BNM::IL2CPP::Il2CppObject** projectedVector) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProjectOnPlane", 3);
							return __bnm__method__(vector, planeNormal, projectedVector);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T LookRotationWithForwardProjectedOnPlane(BNM::IL2CPP::Il2CppObject* forward, BNM::IL2CPP::Il2CppObject* planeNormal, BNM::IL2CPP::Il2CppObject** lookRotation) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LookRotationWithForwardProjectedOnPlane", 3);
							return __bnm__method__(forward, planeNormal, lookRotation);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T LookRotationWithForwardProjectedOnPlane_1(BNM::IL2CPP::Il2CppObject* forward, BNM::IL2CPP::Il2CppObject* planeNormal, BNM::IL2CPP::Il2CppObject** lookRotation) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LookRotationWithForwardProjectedOnPlane", 3);
							return __bnm__method__(forward, planeNormal, lookRotation);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T Angle(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject** angle) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Angle", 3);
							return __bnm__method__(a, b, angle);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T FastVectorEquals(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, float tolerance) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FastVectorEquals", 3);
							return __bnm__method__(a, b, tolerance);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T FastVectorEquals_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, float tolerance) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FastVectorEquals", 3);
							return __bnm__method__(a, b, tolerance);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T FastSafeDivide(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject** result, float tolerance) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FastSafeDivide", 4);
							return __bnm__method__(a, b, result, tolerance);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T FastSafeDivide_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject** result, float tolerance) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FastSafeDivide", 4);
							return __bnm__method__(a, b, result, tolerance);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T Scale(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject** result) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Scale", 3);
							return __bnm__method__(a, b, result);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T Scale_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject** result) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Scale", 3);
							return __bnm__method__(a, b, result);
						}
						/* @brief Orig Type: UnityEngine.Vector3 */
						template <typename T = BNM::Structures::Unity::Vector3> static T Orthogonal(BNM::Structures::Unity::Vector3 input) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Orthogonal", 1);
							return __bnm__method__(input);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T Orthogonal_1(BNM::IL2CPP::Il2CppObject* input, BNM::IL2CPP::Il2CppObject** result) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Orthogonal", 2);
							return __bnm__method__(input, result);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T OrthogonalUpVector$BurstManaged(BNM::IL2CPP::Il2CppObject* forward, BNM::IL2CPP::Il2CppObject* referenceUp, BNM::IL2CPP::Il2CppObject** orthogonalUp) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OrthogonalUpVector$BurstManaged", 3);
							return __bnm__method__(forward, referenceUp, orthogonalUp);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T OrthogonalUpVector$BurstManaged_1(BNM::IL2CPP::Il2CppObject* forward, BNM::IL2CPP::Il2CppObject* referenceUp, BNM::IL2CPP::Il2CppObject** orthogonalUp) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OrthogonalUpVector$BurstManaged", 3);
							return __bnm__method__(forward, referenceUp, orthogonalUp);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T OrthogonalLookRotation$BurstManaged(BNM::IL2CPP::Il2CppObject* forward, BNM::IL2CPP::Il2CppObject* referenceUp, BNM::IL2CPP::Il2CppObject** lookRotation) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OrthogonalLookRotation$BurstManaged", 3);
							return __bnm__method__(forward, referenceUp, lookRotation);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T OrthogonalLookRotation$BurstManaged_1(BNM::IL2CPP::Il2CppObject* forward, BNM::IL2CPP::Il2CppObject* referenceUp, BNM::IL2CPP::Il2CppObject** lookRotation) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OrthogonalLookRotation$BurstManaged", 3);
							return __bnm__method__(forward, referenceUp, lookRotation);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T ProjectOnPlane$BurstManaged(BNM::IL2CPP::Il2CppObject* vector, BNM::IL2CPP::Il2CppObject* planeNormal, BNM::IL2CPP::Il2CppObject** projectedVector) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProjectOnPlane$BurstManaged", 3);
							return __bnm__method__(vector, planeNormal, projectedVector);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T ProjectOnPlane$BurstManaged_1(BNM::IL2CPP::Il2CppObject* vector, BNM::IL2CPP::Il2CppObject* planeNormal, BNM::IL2CPP::Il2CppObject** projectedVector) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProjectOnPlane$BurstManaged", 3);
							return __bnm__method__(vector, planeNormal, projectedVector);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T LookRotationWithForwardProjectedOnPlane$BurstManaged(BNM::IL2CPP::Il2CppObject* forward, BNM::IL2CPP::Il2CppObject* planeNormal, BNM::IL2CPP::Il2CppObject** lookRotation) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LookRotationWithForwardProjectedOnPlane$BurstManaged", 3);
							return __bnm__method__(forward, planeNormal, lookRotation);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T LookRotationWithForwardProjectedOnPlane$BurstManaged_1(BNM::IL2CPP::Il2CppObject* forward, BNM::IL2CPP::Il2CppObject* planeNormal, BNM::IL2CPP::Il2CppObject** lookRotation) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LookRotationWithForwardProjectedOnPlane$BurstManaged", 3);
							return __bnm__method__(forward, planeNormal, lookRotation);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T Angle$BurstManaged(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject** angle) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Angle$BurstManaged", 3);
							return __bnm__method__(a, b, angle);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T FastVectorEquals$BurstManaged(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, float tolerance) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FastVectorEquals$BurstManaged", 3);
							return __bnm__method__(a, b, tolerance);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T FastVectorEquals$BurstManaged_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, float tolerance) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FastVectorEquals$BurstManaged", 3);
							return __bnm__method__(a, b, tolerance);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T FastSafeDivide$BurstManaged(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject** result, float tolerance) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FastSafeDivide$BurstManaged", 4);
							return __bnm__method__(a, b, result, tolerance);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T FastSafeDivide$BurstManaged_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject** result, float tolerance) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FastSafeDivide$BurstManaged", 4);
							return __bnm__method__(a, b, result, tolerance);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T Scale$BurstManaged(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject** result) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Scale$BurstManaged", 3);
							return __bnm__method__(a, b, result);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T Scale$BurstManaged_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject** result) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Scale$BurstManaged", 3);
							return __bnm__method__(a, b, result);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T Orthogonal$BurstManaged(BNM::IL2CPP::Il2CppObject* input, BNM::IL2CPP::Il2CppObject** result) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Orthogonal$BurstManaged", 2);
							return __bnm__method__(input, result);
						}
						
					};
				}
			}
		}
	}
}
