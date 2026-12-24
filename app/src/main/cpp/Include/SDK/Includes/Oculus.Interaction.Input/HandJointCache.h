#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class HandJointCache : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "HandJointCache", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Pose[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _localPoses() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_localPoses");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose[] */
				void set__localPoses(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_localPoses");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _posesFromWrist() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_posesFromWrist");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose[] */
				void set__posesFromWrist(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_posesFromWrist");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _worldPoses() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_worldPoses");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose[] */
				void set__worldPoses(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_worldPoses");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.ReadOnlyHandJointPoses */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _posesFromWristCollection() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_posesFromWristCollection");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.ReadOnlyHandJointPoses */
				void set__posesFromWristCollection(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_posesFromWristCollection");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.ReadOnlyHandJointPoses */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _localPosesCollection() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_localPosesCollection");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.ReadOnlyHandJointPoses */
				void set__localPosesCollection(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_localPosesCollection");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IReadOnlyHandSkeletonJointList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _originalJoints() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_originalJoints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IReadOnlyHandSkeletonJointList */
				void set__originalJoints(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_originalJoints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _dirtyWorldJoints() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dirtyWorldJoints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__dirtyWorldJoints(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_dirtyWorldJoints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _dirtyWristJoints() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dirtyWristJoints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__dirtyWristJoints(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_dirtyWristJoints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $LocalDataVersion$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LocalDataVersion$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$LocalDataVersion$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$LocalDataVersion$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_LocalDataVersion() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalDataVersion", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LocalDataVersion(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LocalDataVersion", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Update(BNM::IL2CPP::Il2CppObject* data, int dataVersion) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, dataVersion);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetAllLocalPoses(BNM::IL2CPP::Il2CppObject** localJointPoses) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllLocalPoses", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](localJointPoses);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetAllPosesFromWrist(BNM::IL2CPP::Il2CppObject** jointPosesFromWrist) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllPosesFromWrist", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointPosesFromWrist);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T LocalJointPose(int jointid) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocalJointPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointid);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T PoseFromWrist(int jointid) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PoseFromWrist", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointid);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T WorldJointPose(int jointid, BNM::IL2CPP::Il2CppObject* rootPose, float handScale) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WorldJointPose", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointid, rootPose, handScale);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateAllLocalPoses(BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAllLocalPoses", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateAllPosesFromWrist() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAllPosesFromWrist", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateWristJoint(int jointid, BNM::IL2CPP::Il2CppObject* pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateWristJoint", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointid, pose);
				}
				
			};
		}
	}
}
