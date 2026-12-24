#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class TransformExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "TransformExtensions", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetLocalPose(BNM::IL2CPP::Il2CppObject* transform) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalPose", 1);
					return __bnm__method__(transform);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetWorldPose(BNM::IL2CPP::Il2CppObject* transform) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWorldPose", 1);
					return __bnm__method__(transform);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetLocalPose(BNM::IL2CPP::Il2CppObject* transform, BNM::IL2CPP::Il2CppObject* pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLocalPose", 2);
					return __bnm__method__(transform, pose);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetWorldPose(BNM::IL2CPP::Il2CppObject* transform, BNM::IL2CPP::Il2CppObject* pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetWorldPose", 2);
					return __bnm__method__(transform, pose);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T TransformPose(BNM::IL2CPP::Il2CppObject* transform, BNM::IL2CPP::Il2CppObject* pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformPose", 2);
					return __bnm__method__(transform, pose);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T InverseTransformPose(BNM::IL2CPP::Il2CppObject* transform, BNM::IL2CPP::Il2CppObject* pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InverseTransformPose", 2);
					return __bnm__method__(transform, pose);
				}
				/* @brief Orig Type: UnityEngine.Ray */
				template <typename T = BNM::Structures::Unity::Ray> static T InverseTransformRay(BNM::IL2CPP::Il2CppObject* transform, BNM::Structures::Unity::Ray ray) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InverseTransformRay", 2);
					return __bnm__method__(transform, ray);
				}
				
			};
		}
	}
}
