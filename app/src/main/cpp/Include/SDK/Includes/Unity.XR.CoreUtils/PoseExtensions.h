#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class PoseExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "PoseExtensions", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ApplyOffsetTo(BNM::IL2CPP::Il2CppObject* pose, BNM::IL2CPP::Il2CppObject* otherPose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyOffsetTo", 2);
					return __bnm__method__(pose, otherPose);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T ApplyOffsetTo_1(BNM::IL2CPP::Il2CppObject* pose, BNM::Structures::Unity::Vector3 position) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyOffsetTo", 2);
					return __bnm__method__(pose, position);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T ApplyInverseOffsetTo(BNM::IL2CPP::Il2CppObject* pose, BNM::Structures::Unity::Vector3 position) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyInverseOffsetTo", 2);
					return __bnm__method__(pose, position);
				}
				
			};
		}
	}
}
