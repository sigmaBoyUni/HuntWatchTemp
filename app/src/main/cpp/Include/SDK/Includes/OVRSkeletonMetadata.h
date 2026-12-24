#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRSkeletonMetadata : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRSkeletonMetadata", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.HumanBodyBones,OVRUnityHumanoidSkeletonRetargeter/OVRSkeletonMetadata/BoneData> */
		template <typename T = void* /*GENERICTYPE*/> T $BodyToBoneData$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$BodyToBoneData$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.HumanBodyBones,OVRUnityHumanoidSkeletonRetargeter/OVRSkeletonMetadata/BoneData> */
		void set_$BodyToBoneData$(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$BodyToBoneData$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.HumanBodyBones[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _boneEnumValues() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_boneEnumValues");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.HumanBodyBones[] */
		void set__boneEnumValues(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_boneEnumValues");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.HumanBodyBones,OVRUnityHumanoidSkeletonRetargeter/OVRSkeletonMetadata/BoneData> */
		template <typename T = void* /*GENERICTYPE*/> T get_BodyToBoneData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BodyToBoneData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BuildBoneDataSkeleton(BNM::IL2CPP::Il2CppObject* skeleton, bool useBindPose, void* /*GENERICTYPE*/ customBoneIdToHumanBodyBone) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildBoneDataSkeleton", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](skeleton, useBindPose, customBoneIdToHumanBodyBone);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AssembleSkeleton(BNM::IL2CPP::Il2CppObject* skeleton, bool useBindPose, void* /*GENERICTYPE*/ customBoneIdToHumanBodyBone) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssembleSkeleton", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](skeleton, useBindPose, customBoneIdToHumanBodyBone);
		}
		/* @brief Orig Type: OVRBone */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindBoneWithBoneId(void* /*GENERICTYPE*/ bones, int boneId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindBoneWithBoneId", 2);
			return __bnm__method__(bones, boneId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BuildBoneData(BNM::IL2CPP::Il2CppObject* animator) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildBoneData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BuildCoordinateAxesForAllBones() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildCoordinateAxesForAllBones", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindFirstChild(BNM::IL2CPP::Il2CppObject* startTransform, BNM::IL2CPP::Il2CppObject* currTransform) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindFirstChild", 2);
			return __bnm__method__(startTransform, currTransform);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> static T CreateQuaternionForBoneDataWithRightVec(BNM::Structures::Unity::Vector3 fromPosition, BNM::Structures::Unity::Vector3 toPosition, BNM::Structures::Unity::Vector3 rightVector) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateQuaternionForBoneDataWithRightVec", 3);
			return __bnm__method__(fromPosition, toPosition, rightVector);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> static T CreateQuaternionForBoneData(BNM::Structures::Unity::Vector3 fromPosition, BNM::Structures::Unity::Vector3 toPosition) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateQuaternionForBoneData", 2);
			return __bnm__method__(fromPosition, toPosition);
		}
		
	};
}
