#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class SyntheticHand : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "SyntheticHand", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.ProgressCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _wristPositionLockCurve() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_wristPositionLockCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.ProgressCurve */
				void set__wristPositionLockCurve(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_wristPositionLockCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.ProgressCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _wristPositionUnlockCurve() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_wristPositionUnlockCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.ProgressCurve */
				void set__wristPositionUnlockCurve(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_wristPositionUnlockCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.ProgressCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _wristRotationLockCurve() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_wristRotationLockCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.ProgressCurve */
				void set__wristRotationLockCurve(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_wristRotationLockCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.ProgressCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _wristRotationUnlockCurve() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_wristRotationUnlockCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.ProgressCurve */
				void set__wristRotationUnlockCurve(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_wristRotationUnlockCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.ProgressCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _jointLockCurve() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointLockCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.ProgressCurve */
				void set__jointLockCurve(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_jointLockCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.ProgressCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _jointUnlockCurve() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointUnlockCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.ProgressCurve */
				void set__jointUnlockCurve(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_jointUnlockCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _spreadAllowance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_spreadAllowance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__spreadAllowance(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_spreadAllowance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T UpdateRequired() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UpdateRequired");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set_UpdateRequired(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UpdateRequired");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandDataAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _lastStates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastStates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandDataAsset */
				void set__lastStates(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lastStates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _wristPositionOverrideFactor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_wristPositionOverrideFactor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__wristPositionOverrideFactor(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_wristPositionOverrideFactor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _wristRotationOverrideFactor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_wristRotationOverrideFactor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__wristRotationOverrideFactor(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_wristRotationOverrideFactor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _jointsOverrideFactor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointsOverrideFactor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single[] */
				void set__jointsOverrideFactor(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_jointsOverrideFactor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.ProgressCurve[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _jointLockProgressCurves() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointLockProgressCurves");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.ProgressCurve[] */
				void set__jointLockProgressCurves(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_jointLockProgressCurves");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.ProgressCurve[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _jointUnlockProgressCurves() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointUnlockProgressCurves");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.ProgressCurve[] */
				void set__jointUnlockProgressCurves(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_jointUnlockProgressCurves");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _desiredWristPose() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_desiredWristPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set__desiredWristPose(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_desiredWristPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _wristPositionLocked() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_wristPositionLocked");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__wristPositionLocked(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_wristPositionLocked");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _wristRotationLocked() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_wristRotationLocked");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__wristRotationLocked(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_wristRotationLocked");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _constrainedWristPose() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_constrainedWristPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set__constrainedWristPose(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_constrainedWristPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _lastWristPose() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastWristPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set__lastWristPose(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lastWristPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Quaternion[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _desiredJointsRotation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_desiredJointsRotation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Quaternion[] */
				void set__desiredJointsRotation(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_desiredJointsRotation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Quaternion[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _constrainedJointRotations() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_constrainedJointRotations");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Quaternion[] */
				void set__constrainedJointRotations(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_constrainedJointRotations");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Quaternion[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _lastSyntheticRotation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastSyntheticRotation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Quaternion[] */
				void set__lastSyntheticRotation(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_lastSyntheticRotation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.JointFreedom[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _jointsFreedomLevels() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointsFreedomLevels");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.JointFreedom[] */
				void set__jointsFreedomLevels(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_jointsFreedomLevels");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _hasConnectedData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hasConnectedData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__hasConnectedData(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_hasConnectedData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Apply(BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateRootPose(BNM::IL2CPP::Il2CppObject* root) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateRootPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](root);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateJointsRotation(BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateJointsRotation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OverrideAllJoints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* jointRotations, float overrideFactor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverrideAllJoints", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointRotations, overrideFactor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OverrideFingerRotations(int finger, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rotations, float overrideFactor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverrideFingerRotations", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger, rotations, overrideFactor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OverrideJointRotation(int jointId, BNM::Structures::Unity::Quaternion rotation, float overrideFactor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverrideJointRotation", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId, rotation, overrideFactor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OverrideJointRotationAtIndex(int jointIndex, BNM::Structures::Unity::Quaternion rotation, float overrideFactor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverrideJointRotationAtIndex", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointIndex, rotation, overrideFactor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LockFingerAtCurrent(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LockFingerAtCurrent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LockJoint(int jointId, BNM::Structures::Unity::Quaternion rotation, float overrideFactor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LockJoint", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId, rotation, overrideFactor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetFingerFreedom(int finger, int freedomLevel, bool skipAnimation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFingerFreedom", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger, freedomLevel, skipAnimation);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetJointFreedom(int jointId, int freedomLevel, bool skipAnimation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetJointFreedom", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId, freedomLevel, skipAnimation);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.JointFreedom */
				template <typename T = int> T GetJointFreedom(int jointId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointFreedom", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FreeAllJoints() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FreeAllJoints", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetJointFreedomAtIndex(int jointId, int freedomLevel, bool skipAnimation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetJointFreedomAtIndex", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId, freedomLevel, skipAnimation);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LockWristPose(BNM::IL2CPP::Il2CppObject* wristPose, float overrideFactor, int lockMode, bool worldPose, bool skipAnimation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LockWristPose", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](wristPose, overrideFactor, lockMode, worldPose, skipAnimation);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LockWristPosition(BNM::Structures::Unity::Vector3 position, float overrideFactor, bool skipAnimation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LockWristPosition", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, overrideFactor, skipAnimation);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LockWristRotation(BNM::Structures::Unity::Quaternion rotation, float overrideFactor, bool skipAnimation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LockWristRotation", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rotation, overrideFactor, skipAnimation);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FreeWrist(int lockMode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FreeWrist", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lockMode);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SyntheticWristLockChangedState(int lockMode, bool skipAnimation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyntheticWristLockChangedState", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lockMode, skipAnimation);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T OverFlex(BNM::IL2CPP::Il2CppObject* desiredLocalRot, BNM::IL2CPP::Il2CppObject* maxLocalRot) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverFlex", 2);
					return __bnm__method__(desiredLocalRot, maxLocalRot);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T UpdateProgressCurve(BNM::IL2CPP::Il2CppObject* lockProgress, BNM::IL2CPP::Il2CppObject* unlockProgress, bool locked, bool skipAnimation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateProgressCurve", 4);
					return __bnm__method__(lockProgress, unlockProgress, locked, skipAnimation);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllSyntheticHandModifier(int updateMode, BNM::IL2CPP::Il2CppObject* updateAfter, void* /*GENERICTYPE*/ modifyDataFromSource, bool applyModifier, BNM::IL2CPP::Il2CppObject* wristPositionLockCurve, BNM::IL2CPP::Il2CppObject* wristPositionUnlockCurve, BNM::IL2CPP::Il2CppObject* wristRotationLockCurve, BNM::IL2CPP::Il2CppObject* wristRotationUnlockCurve, BNM::IL2CPP::Il2CppObject* jointLockCurve, BNM::IL2CPP::Il2CppObject* jointUnlockCurve, float spreadAllowance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllSyntheticHandModifier", 11);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateMode, updateAfter, modifyDataFromSource, applyModifier, wristPositionLockCurve, wristPositionUnlockCurve, wristRotationLockCurve, wristRotationUnlockCurve, jointLockCurve, jointUnlockCurve, spreadAllowance);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectWristPositionLockCurve(BNM::IL2CPP::Il2CppObject* wristPositionLockCurve) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectWristPositionLockCurve", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](wristPositionLockCurve);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectWristPositionUnlockCurve(BNM::IL2CPP::Il2CppObject* wristPositionUnlockCurve) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectWristPositionUnlockCurve", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](wristPositionUnlockCurve);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectWristRotationLockCurve(BNM::IL2CPP::Il2CppObject* wristRotationLockCurve) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectWristRotationLockCurve", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](wristRotationLockCurve);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectWristRotationUnlockCurve(BNM::IL2CPP::Il2CppObject* wristRotationUnlockCurve) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectWristRotationUnlockCurve", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](wristRotationUnlockCurve);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectJointLockCurve(BNM::IL2CPP::Il2CppObject* jointLockCurve) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectJointLockCurve", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointLockCurve);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectJointUnlockCurve(BNM::IL2CPP::Il2CppObject* jointUnlockCurve) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectJointUnlockCurve", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointUnlockCurve);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectSpreadAllowance(float spreadAllowance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSpreadAllowance", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](spreadAllowance);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Startb__25_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__25_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
