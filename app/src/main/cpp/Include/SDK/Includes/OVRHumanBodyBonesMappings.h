#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRHumanBodyBonesMappings

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRHumanBodyBonesMappings", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.HumanBodyBones,System.Tuple`2<UnityEngine.HumanBodyBones,UnityEngine.HumanBodyBones>> */
		template <typename T = void* /*GENERICTYPE*/> static T BoneToJointPair() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BoneToJointPair");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.HumanBodyBones,System.Tuple`2<UnityEngine.HumanBodyBones,UnityEngine.HumanBodyBones>> */
		static void set_BoneToJointPair(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("BoneToJointPair");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.HumanBodyBones,OVRUnityHumanoidSkeletonRetargeter/OVRHumanBodyBonesMappings/BodySection> */
		template <typename T = void* /*GENERICTYPE*/> static T BoneToBodySection() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BoneToBodySection");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.HumanBodyBones,OVRUnityHumanoidSkeletonRetargeter/OVRHumanBodyBonesMappings/BodySection> */
		static void set_BoneToBodySection(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("BoneToBodySection");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<OVRSkeleton/BoneId,UnityEngine.HumanBodyBones> */
		template <typename T = void* /*GENERICTYPE*/> static T BoneIdToHumanBodyBone() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BoneIdToHumanBodyBone");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<OVRSkeleton/BoneId,UnityEngine.HumanBodyBones> */
		static void set_BoneIdToHumanBodyBone(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("BoneIdToHumanBodyBone");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<OVRSkeleton/BoneId,System.Tuple`2<OVRSkeleton/BoneId,OVRSkeleton/BoneId>> */
		template <typename T = void* /*GENERICTYPE*/> static T BoneIdToJointPair() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BoneIdToJointPair");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<OVRSkeleton/BoneId,System.Tuple`2<OVRSkeleton/BoneId,OVRSkeleton/BoneId>> */
		static void set_BoneIdToJointPair(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("BoneIdToJointPair");
			__bnm__field__.Set(value);
		}
		
		
	};
}
