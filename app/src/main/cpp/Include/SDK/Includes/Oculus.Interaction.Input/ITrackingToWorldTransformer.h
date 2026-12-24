#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class ITrackingToWorldTransformer
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "ITrackingToWorldTransformer", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Transform() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Transform", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ToWorldPose(BNM::IL2CPP::Il2CppObject* poseRh) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToWorldPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](poseRh);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ToTrackingPose(BNM::IL2CPP::Il2CppObject* worldPose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToTrackingPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](worldPose);
				}
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> T get_WorldToTrackingWristJointFixup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WorldToTrackingWristJointFixup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
