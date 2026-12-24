#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRCustomSkeleton : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRCustomSkeleton", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Transform> */
		template <typename T = void* /*GENERICTYPE*/> T _customBones_V2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_customBones_V2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Transform> */
		void set__customBones_V2(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_customBones_V2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRCustomSkeleton/RetargetingType */
		template <typename T = int> T retargetingType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("retargetingType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRCustomSkeleton/RetargetingType */
		void set_retargetingType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("retargetingType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Transform> */
		template <typename T = void* /*GENERICTYPE*/> T get_CustomBones() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CustomBones", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBoneTransform(int boneId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoneTransform", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](boneId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.ISerializationCallbackReceiver.OnBeforeSerialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.ISerializationCallbackReceiver.OnAfterDeserialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AllocateBones() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateBones", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetSkeletonType(int skeletonType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSkeletonType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](skeletonType);
		}
		
	};
}
