#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class QuaternionExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "QuaternionExtensions", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> static T ConstrainYaw(BNM::Structures::Unity::Quaternion rotation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConstrainYaw", 1);
					return __bnm__method__(rotation);
				}
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> static T ConstrainYawNormalized(BNM::Structures::Unity::Quaternion rotation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConstrainYawNormalized", 1);
					return __bnm__method__(rotation);
				}
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> static T ConstrainYawPitchNormalized(BNM::Structures::Unity::Quaternion rotation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConstrainYawPitchNormalized", 1);
					return __bnm__method__(rotation);
				}
				
			};
		}
	}
}
