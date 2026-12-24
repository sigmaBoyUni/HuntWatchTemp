#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class JointAdjustment : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "JointAdjustment", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.HumanBodyBones */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Joint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Joint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.HumanBodyBones */
		void set_Joint(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Joint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T RotationChange() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RotationChange");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_RotationChange(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("RotationChange");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T DisableRotationTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DisableRotationTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_DisableRotationTransform(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DisableRotationTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T DisablePositionTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DisablePositionTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_DisablePositionTransform(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DisablePositionTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRUnityHumanoidSkeletonRetargeter/OVRHumanBodyBonesMappings/BodyTrackingBoneId */
		template <typename T = int> T BoneIdOverrideValue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BoneIdOverrideValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRUnityHumanoidSkeletonRetargeter/OVRHumanBodyBonesMappings/BodyTrackingBoneId */
		void set_BoneIdOverrideValue(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BoneIdOverrideValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
