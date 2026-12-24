#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Body {
			namespace Input {
				class IBody
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Body.Input", "IBody", BNM::Image("Oculus.Interaction.dll"));
					}
					
					
					/* @brief Orig Type: Oculus.Interaction.Body.Input.ISkeletonMapping */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SkeletonMapping() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SkeletonMapping", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsConnected() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsConnected", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsHighConfidence() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsHighConfidence", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsTrackedDataValid() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsTrackedDataValid", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_Scale() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Scale", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetRootPose(BNM::IL2CPP::Il2CppObject** pose) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRootPose", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetJointPose(int bodyJointId, BNM::IL2CPP::Il2CppObject** pose) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointPose", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bodyJointId, pose);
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
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_CurrentDataVersion() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentDataVersion", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T add_WhenBodyUpdated(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenBodyUpdated", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T remove_WhenBodyUpdated(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenBodyUpdated", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					
				};
			}
		}
	}
}
