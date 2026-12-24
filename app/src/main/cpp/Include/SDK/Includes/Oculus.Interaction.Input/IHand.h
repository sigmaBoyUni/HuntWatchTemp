#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class IHand
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "IHand", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: Oculus.Interaction.Input.Handedness */
				template <typename T = int> T get_Handedness() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Handedness", 0);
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
				template <typename T = bool> T get_IsDominantHand() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDominantHand", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_Scale() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Scale", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetFingerIsPinching(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerIsPinching", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetIndexFingerIsPinching() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIndexFingerIsPinching", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsPointerPoseValid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPointerPoseValid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetPointerPose(BNM::IL2CPP::Il2CppObject** pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPointerPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetJointPose(int handJointId, BNM::IL2CPP::Il2CppObject** pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointPose", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handJointId, pose);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetJointPoseLocal(int handJointId, BNM::IL2CPP::Il2CppObject** pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointPoseLocal", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handJointId, pose);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetJointPosesLocal(BNM::IL2CPP::Il2CppObject** localJointPoses) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointPosesLocal", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](localJointPoses);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetJointPoseFromWrist(int handJointId, BNM::IL2CPP::Il2CppObject** pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointPoseFromWrist", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handJointId, pose);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetJointPosesFromWrist(BNM::IL2CPP::Il2CppObject** jointPosesFromWrist) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointPosesFromWrist", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointPosesFromWrist);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetPalmPoseLocal(BNM::IL2CPP::Il2CppObject** pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPalmPoseLocal", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetFingerIsHighConfidence(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerIsHighConfidence", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetFingerPinchStrength(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerPinchStrength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsTrackedDataValid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsTrackedDataValid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetRootPose(BNM::IL2CPP::Il2CppObject** pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRootPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_CurrentDataVersion() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentDataVersion", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_WhenHandUpdated(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenHandUpdated", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_WhenHandUpdated(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenHandUpdated", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
