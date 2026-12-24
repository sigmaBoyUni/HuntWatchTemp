#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Body {
			namespace Input {
				class BodyJointsCache : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Body.Input", "BodyJointsCache", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T DIRTY_ARRAY_SIZE() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DIRTY_ARRAY_SIZE");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_DIRTY_ARRAY_SIZE(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DIRTY_ARRAY_SIZE");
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
					/* @brief Orig Type: UnityEngine.Pose[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _originalPoses() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_originalPoses");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Pose[] */
					void set__originalPoses(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_originalPoses");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Pose[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _posesFromRoot() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_posesFromRoot");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Pose[] */
					void set__posesFromRoot(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_posesFromRoot");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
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
					/* @brief Orig Type: Oculus.Interaction.Body.Input.ReadOnlyBodyJointPoses */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _posesFromRootCollection() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_posesFromRootCollection");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Body.Input.ReadOnlyBodyJointPoses */
					void set__posesFromRootCollection(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_posesFromRootCollection");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.Body.Input.ReadOnlyBodyJointPoses */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _worldPosesCollection() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_worldPosesCollection");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Body.Input.ReadOnlyBodyJointPoses */
					void set__worldPosesCollection(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_worldPosesCollection");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.Body.Input.ReadOnlyBodyJointPoses */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _localPosesCollection() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_localPosesCollection");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Body.Input.ReadOnlyBodyJointPoses */
					void set__localPosesCollection(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_localPosesCollection");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.UInt64[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _dirtyJointsFromRoot() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dirtyJointsFromRoot");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.UInt64[] */
					void set__dirtyJointsFromRoot(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_dirtyJointsFromRoot");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.UInt64[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _dirtyLocalJoints() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dirtyLocalJoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.UInt64[] */
					void set__dirtyLocalJoints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_dirtyLocalJoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.UInt64[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _dirtyWorldJoints() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dirtyWorldJoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.UInt64[] */
					void set__dirtyWorldJoints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_dirtyWorldJoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Matrix4x4 */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _scale() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_scale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Matrix4x4 */
					void set__scale(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_scale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _rootPose() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rootPose");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Pose */
					void set__rootPose(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rootPose");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _worldRoot() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_worldRoot");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Pose */
					void set__worldRoot(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_worldRoot");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.Body.Input.ISkeletonMapping */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _mapping() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mapping");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Body.Input.ISkeletonMapping */
					void set__mapping(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_mapping");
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
					template <typename T = void> T Update(BNM::IL2CPP::Il2CppObject* data, int dataVersion, BNM::IL2CPP::Il2CppObject* trackingSpace) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, dataVersion, trackingSpace);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetAllLocalPoses(BNM::IL2CPP::Il2CppObject** localJointPoses) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllLocalPoses", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](localJointPoses);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetAllPosesFromRoot(BNM::IL2CPP::Il2CppObject** posesFromRoot) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllPosesFromRoot", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](posesFromRoot);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetAllWorldPoses(BNM::IL2CPP::Il2CppObject** worldJointPoses) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllWorldPoses", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](worldJointPoses);
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLocalJointPose(int jointId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalJointPose", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId);
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetJointPoseFromRoot(int jointId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointPoseFromRoot", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId);
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetWorldJointPose(int jointId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWorldJointPose", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId);
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetWorldRootPose() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWorldRootPose", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateJointPoseFromRoot(int jointId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateJointPoseFromRoot", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateLocalJointPose(int jointId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateLocalJointPose", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateWorldJointPose(int jointId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateWorldJointPose", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateAllWorldPoses() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAllWorldPoses", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateAllLocalPoses() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAllLocalPoses", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateAllPosesFromRoot() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAllPosesFromRoot", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CheckJointDirty(int jointId, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dirtyFlags) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckJointDirty", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId, dirtyFlags);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetJointClean(int jointId, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dirtyFlags) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetJointClean", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId, dirtyFlags);
					}
					
				};
			}
		}
	}
}
