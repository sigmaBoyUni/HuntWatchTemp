#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class AnimationRuntimeUtils

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "AnimationRuntimeUtils", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T k_SqrEpsilon() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_SqrEpsilon");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_k_SqrEpsilon(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_SqrEpsilon");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SolveTwoBoneIK(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* root, BNM::IL2CPP::Il2CppObject* mid, BNM::IL2CPP::Il2CppObject* tip, BNM::IL2CPP::Il2CppObject* target, BNM::IL2CPP::Il2CppObject* hint, float posWeight, float rotWeight, float hintWeight, BNM::IL2CPP::Il2CppObject* targetOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SolveTwoBoneIK", 10);
					return __bnm__method__(stream, root, mid, tip, target, hint, posWeight, rotWeight, hintWeight, targetOffset);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T TriangleAngle(float aLen, float aLen1, float aLen2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TriangleAngle", 3);
					return __bnm__method__(aLen, aLen1, aLen2);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T SolveFABRIK(BNM::IL2CPP::Il2CppObject* linkPositions, BNM::IL2CPP::Il2CppObject* linkLengths, BNM::Structures::Unity::Vector3 target, float tolerance, float maxReach, int maxIterations) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SolveFABRIK", 6);
					return __bnm__method__(linkPositions, linkLengths, target, tolerance, maxReach, maxIterations);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T SqrDistance(BNM::Structures::Unity::Vector3 lhs, BNM::Structures::Unity::Vector3 rhs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SqrDistance", 2);
					return __bnm__method__(lhs, rhs);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T Square(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Square", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T Lerp(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, BNM::Structures::Unity::Vector3 t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Lerp", 3);
					return __bnm__method__(a, b, t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T Select(float a, float b, float c) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Select", 3);
					return __bnm__method__(a, b, c);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T Select_1(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, BNM::Structures::Unity::Vector3 c) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Select", 3);
					return __bnm__method__(a, b, c);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T ProjectOnPlane(BNM::Structures::Unity::Vector3 vector, BNM::Structures::Unity::Vector3 planeNormal) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProjectOnPlane", 2);
					return __bnm__method__(vector, planeNormal);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T Sum(BNM::IL2CPP::Il2CppObject* cache, BNM::IL2CPP::Il2CppObject* index, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sum", 3);
					return __bnm__method__(cache, index, count);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T Sum_1(void* /*GENERICTYPE*/ floatBuffer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sum", 1);
					return __bnm__method__(floatBuffer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T PassThrough(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* handle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PassThrough", 2);
					return __bnm__method__(stream, handle);
				}
				
			};
		}
	}
}
