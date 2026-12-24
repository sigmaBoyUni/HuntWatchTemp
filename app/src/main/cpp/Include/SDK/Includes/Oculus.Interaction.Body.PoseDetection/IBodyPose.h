#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Body {
			namespace PoseDetection {
				class IBodyPose
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Body.PoseDetection", "IBodyPose", BNM::Image("Oculus.Interaction.dll"));
					}
					
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T add_WhenBodyPoseUpdated(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenBodyPoseUpdated", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T remove_WhenBodyPoseUpdated(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenBodyPoseUpdated", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: Oculus.Interaction.Body.Input.ISkeletonMapping */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SkeletonMapping() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SkeletonMapping", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetJointPoseLocal(int bodyJointId, BNM::IL2CPP::Il2CppObject** pose) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointPoseLocal", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bodyJointId, pose);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetJointPoseFromRoot(int bodyJointId, BNM::IL2CPP::Il2CppObject** pose) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointPoseFromRoot", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bodyJointId, pose);
					}
					
				};
			}
		}
	}
}
