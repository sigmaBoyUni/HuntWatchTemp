#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRUnityHumanoidSkeletonRetargeter : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRUnityHumanoidSkeletonRetargeter", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRUnityHumanoidSkeletonRetargeter/OVRSkeletonMetadata */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _sourceSkeletonData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sourceSkeletonData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRUnityHumanoidSkeletonRetargeter/OVRSkeletonMetadata */
		void set__sourceSkeletonData(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_sourceSkeletonData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRUnityHumanoidSkeletonRetargeter/OVRSkeletonMetadata */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _sourceSkeletonTPoseData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sourceSkeletonTPoseData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRUnityHumanoidSkeletonRetargeter/OVRSkeletonMetadata */
		void set__sourceSkeletonTPoseData(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_sourceSkeletonTPoseData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRUnityHumanoidSkeletonRetargeter/OVRSkeletonMetadata */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _targetSkeletonData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_targetSkeletonData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRUnityHumanoidSkeletonRetargeter/OVRSkeletonMetadata */
		void set__targetSkeletonData(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_targetSkeletonData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Animator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _animatorTargetSkeleton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_animatorTargetSkeleton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Animator */
		void set__animatorTargetSkeleton(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_animatorTargetSkeleton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<OVRSkeleton/BoneId,UnityEngine.HumanBodyBones> */
		template <typename T = void* /*GENERICTYPE*/> T _customBoneIdToHumanBodyBone() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_customBoneIdToHumanBodyBone");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<OVRSkeleton/BoneId,UnityEngine.HumanBodyBones> */
		void set__customBoneIdToHumanBodyBone(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_customBoneIdToHumanBodyBone");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.HumanBodyBones,UnityEngine.Quaternion> */
		template <typename T = void* /*GENERICTYPE*/> T _targetTPoseRotations() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_targetTPoseRotations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.HumanBodyBones,UnityEngine.Quaternion> */
		void set__targetTPoseRotations(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_targetTPoseRotations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _lastSkelChangeCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastSkelChangeCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__lastSkelChangeCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_lastSkelChangeCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRUnityHumanoidSkeletonRetargeter/JointAdjustment[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _adjustments() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_adjustments");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRUnityHumanoidSkeletonRetargeter/JointAdjustment[] */
		void set__adjustments(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_adjustments");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRUnityHumanoidSkeletonRetargeter/OVRHumanBodyBonesMappings/BodySection[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _bodySectionsToAlign() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bodySectionsToAlign");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRUnityHumanoidSkeletonRetargeter/OVRHumanBodyBonesMappings/BodySection[] */
		void set__bodySectionsToAlign(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_bodySectionsToAlign");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRUnityHumanoidSkeletonRetargeter/OVRHumanBodyBonesMappings/BodySection[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _bodySectionToPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bodySectionToPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRUnityHumanoidSkeletonRetargeter/OVRHumanBodyBonesMappings/BodySection[] */
		void set__bodySectionToPosition(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_bodySectionToPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRUnityHumanoidSkeletonRetargeter/OVRSkeletonMetadata */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SourceSkeletonData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SourceSkeletonData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRUnityHumanoidSkeletonRetargeter/OVRSkeletonMetadata */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SourceSkeletonTPoseData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SourceSkeletonTPoseData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRUnityHumanoidSkeletonRetargeter/OVRSkeletonMetadata */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TargetSkeletonData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TargetSkeletonData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Animator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AnimatorTargetSkeleton() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AnimatorTargetSkeleton", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<OVRSkeleton/BoneId,UnityEngine.HumanBodyBones> */
		template <typename T = void* /*GENERICTYPE*/> T get_CustomBoneIdToHumanBodyBone() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CustomBoneIdToHumanBodyBone", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.HumanBodyBones,UnityEngine.Quaternion> */
		template <typename T = void* /*GENERICTYPE*/> T get_TargetTPoseRotations() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TargetTPoseRotations", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRUnityHumanoidSkeletonRetargeter/JointAdjustment[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Adjustments() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Adjustments", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRUnityHumanoidSkeletonRetargeter/OVRHumanBodyBonesMappings/BodySection[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_BodySectionsToAlign() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BodySectionsToAlign", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRUnityHumanoidSkeletonRetargeter/OVRHumanBodyBonesMappings/BodySection[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_BodySectionToPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BodySectionToPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ValidateGameObjectForUnityHumanoidRetargeting(BNM::IL2CPP::Il2CppObject* go) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateGameObjectForUnityHumanoidRetargeting", 1);
			return __bnm__method__(go);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StoreTTargetPoseRotations() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StoreTTargetPoseRotations", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateCustomBoneIdToHumanBodyBoneMapping() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCustomBoneIdToHumanBodyBoneMapping", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyBoneIdToHumanBodyBoneMapping() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyBoneIdToHumanBodyBoneMapping", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AdjustCustomBoneIdToHumanBodyBoneMapping() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustCustomBoneIdToHumanBodyBoneMapping", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveMappingCorrespondingToHumanBodyBone(int boneId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveMappingCorrespondingToHumanBodyBone", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](boneId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecomputeSkeletalOffsetsIfNecessary() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecomputeSkeletalOffsetsIfNecessary", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ComputeOffsetsUsingSkeletonComponent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeOffsetsUsingSkeletonComponent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsBodySectionInArray(int bodySectionToCheck, int sectionArrayToCheck) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsBodySectionInArray", 2);
			return __bnm__method__(bodySectionToCheck, sectionArrayToCheck);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AlignTargetWithSource() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignTargetWithSource", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRUnityHumanoidSkeletonRetargeter/JointAdjustment */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T FindAdjustment(int boneId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindAdjustment", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](boneId);
		}
		
	};
}
