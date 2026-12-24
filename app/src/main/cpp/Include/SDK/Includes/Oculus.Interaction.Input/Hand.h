#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class Hand : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "Hand", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.HandJointCache */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _jointPosesCache() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointPosesCache");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandJointCache */
				void set__jointPosesCache(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_jointPosesCache");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenHandUpdated() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenHandUpdated");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set_WhenHandUpdated(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenHandUpdated");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T PALM_LOCAL_OFFSET() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PALM_LOCAL_OFFSET");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				static void set_PALM_LOCAL_OFFSET(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("PALM_LOCAL_OFFSET");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.Handedness */
				template <typename T = int> T get_Handedness() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Handedness", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Input.ITrackingToWorldTransformer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TrackingToWorldTransformer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrackingToWorldTransformer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandSkeleton */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_HandSkeleton() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HandSkeleton", 0);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Apply(BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MarkInputDataRequiresUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkInputDataRequiresUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitializeJointPosesCache() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeJointPosesCache", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckJointPosesCacheUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckJointPosesCacheUpdate", 0);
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ValidatePose(BNM::IL2CPP::Il2CppObject* sourcePose, int sourcePoseOrigin, BNM::IL2CPP::Il2CppObject** pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidatePose", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourcePose, sourcePoseOrigin, pose);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsPoseOriginAllowed(int poseOrigin) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPoseOriginAllowed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](poseOrigin);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsPoseOriginDisallowed(int poseOrigin) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPoseOriginDisallowed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](poseOrigin);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllHand(int updateMode, BNM::IL2CPP::Il2CppObject* updateAfter, void* /*GENERICTYPE*/ modifyDataFromSource, bool applyModifier) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllHand", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateMode, updateAfter, modifyDataFromSource, applyModifier);
				}
				
			};
		}
	}
}
