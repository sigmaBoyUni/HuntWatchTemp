#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class PoseUtils

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "PoseUtils", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetPose(BNM::IL2CPP::Il2CppObject* transform, BNM::IL2CPP::Il2CppObject* pose, int space) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPose", 3);
				return __bnm__method__(transform, pose, space);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetPose(BNM::IL2CPP::Il2CppObject* transform, int space) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPose", 2);
				return __bnm__method__(transform, space);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Multiply(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Multiply", 3);
				return __bnm__method__(a, b, result);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Multiply_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Multiply", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Premultiply(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Premultiply", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Postmultiply(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Postmultiply", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Lerp(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to, float t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Lerp", 3);
				return __bnm__method__(from, to, t);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Lerp_1(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to, float t, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Lerp", 4);
				return __bnm__method__(from, to, t, result);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inverse(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inverse", 2);
				return __bnm__method__(a, result);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Invert(BNM::IL2CPP::Il2CppObject* a) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invert", 1);
				return __bnm__method__(a);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CopyFrom(BNM::IL2CPP::Il2CppObject* to, BNM::IL2CPP::Il2CppObject* from) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFrom", 2);
				return __bnm__method__(to, from);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Delta(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Delta", 2);
				return __bnm__method__(from, to);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Delta_1(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Delta", 2);
				return __bnm__method__(from, to);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Delta_2(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Delta", 3);
				return __bnm__method__(from, to, result);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Delta_3(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Delta", 2);
				return __bnm__method__(from, to);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Delta_4(BNM::Structures::Unity::Vector3 fromPosition, BNM::Structures::Unity::Quaternion fromRotation, BNM::Structures::Unity::Vector3 toPosition, BNM::Structures::Unity::Quaternion toRotation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Delta", 4);
				return __bnm__method__(fromPosition, fromRotation, toPosition, toRotation);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Delta_5(BNM::Structures::Unity::Vector3 fromPosition, BNM::Structures::Unity::Quaternion fromRotation, BNM::Structures::Unity::Vector3 toPosition, BNM::Structures::Unity::Quaternion toRotation, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Delta", 5);
				return __bnm__method__(fromPosition, fromRotation, toPosition, toRotation, result);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeltaScaled(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeltaScaled", 2);
				return __bnm__method__(from, to);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeltaScaled_1(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeltaScaled", 2);
				return __bnm__method__(from, to);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GlobalPose(BNM::IL2CPP::Il2CppObject* reference, BNM::IL2CPP::Il2CppObject* offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GlobalPose", 2);
				return __bnm__method__(reference, offset);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GlobalPoseScaled(BNM::IL2CPP::Il2CppObject* relativeTo, BNM::IL2CPP::Il2CppObject* offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GlobalPoseScaled", 2);
				return __bnm__method__(relativeTo, offset);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T MirrorPoseRotation(BNM::IL2CPP::Il2CppObject* pose, BNM::Structures::Unity::Vector3 normal, BNM::Structures::Unity::Vector3 tangent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MirrorPoseRotation", 3);
				return __bnm__method__(pose, normal, tangent);
			}
			
		};
	}
}
