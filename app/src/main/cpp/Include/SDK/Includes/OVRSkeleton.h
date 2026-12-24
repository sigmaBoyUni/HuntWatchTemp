#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRSkeleton : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRSkeleton", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRSkeleton/SkeletonType */
		template <typename T = int> T _skeletonType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_skeletonType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSkeleton/SkeletonType */
		void set__skeletonType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_skeletonType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSkeleton/IOVRSkeletonDataProvider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _dataProvider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dataProvider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSkeleton/IOVRSkeletonDataProvider */
		void set__dataProvider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dataProvider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _updateRootPose() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_updateRootPose");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__updateRootPose(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_updateRootPose");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _updateRootScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_updateRootScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__updateRootScale(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_updateRootScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _enablePhysicsCapsules() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_enablePhysicsCapsules");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__enablePhysicsCapsules(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_enablePhysicsCapsules");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _applyBoneTranslations() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_applyBoneTranslations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__applyBoneTranslations(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_applyBoneTranslations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _bonesGO() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bonesGO");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set__bonesGO(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_bonesGO");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _bindPosesGO() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bindPosesGO");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set__bindPosesGO(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_bindPosesGO");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _capsulesGO() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_capsulesGO");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set__capsulesGO(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_capsulesGO");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRBone> */
		template <typename T = void* /*GENERICTYPE*/> T _bones() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bones");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OVRBone> */
		void set__bones(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_bones");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRBone> */
		template <typename T = void* /*GENERICTYPE*/> T _bindPoses() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bindPoses");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OVRBone> */
		void set__bindPoses(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_bindPoses");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRBoneCapsule> */
		template <typename T = void* /*GENERICTYPE*/> T _capsules() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_capsules");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OVRBoneCapsule> */
		void set__capsules(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_capsules");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/Skeleton2 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _skeleton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_skeleton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/Skeleton2 */
		void set__skeleton(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_skeleton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T wristFixupRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wristFixupRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_wristFixupRotation(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("wristFixupRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $IsInitialized$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsInitialized$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$IsInitialized$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsInitialized$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $IsDataValid$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsDataValid$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$IsDataValid$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsDataValid$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $IsDataHighConfidence$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsDataHighConfidence$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$IsDataHighConfidence$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsDataHighConfidence$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.IList`1<OVRBone> */
		template <typename T = void* /*GENERICTYPE*/> T $Bones$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Bones$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IList`1<OVRBone> */
		void set_$Bones$(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$Bones$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.IList`1<OVRBone> */
		template <typename T = void* /*GENERICTYPE*/> T $BindPoses$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$BindPoses$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IList`1<OVRBone> */
		void set_$BindPoses$(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$BindPoses$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.IList`1<OVRBoneCapsule> */
		template <typename T = void* /*GENERICTYPE*/> T $Capsules$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Capsules$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IList`1<OVRBoneCapsule> */
		void set_$Capsules$(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$Capsules$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $SkeletonChangedCount$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SkeletonChangedCount$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$SkeletonChangedCount$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$SkeletonChangedCount$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsInitialized() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInitialized", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsInitialized(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsInitialized", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsDataValid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDataValid", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsDataValid(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsDataValid", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsDataHighConfidence() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDataHighConfidence", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsDataHighConfidence(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsDataHighConfidence", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Collections.Generic.IList`1<OVRBone> */
		template <typename T = void* /*GENERICTYPE*/> T get_Bones() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Bones", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Bones(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Bones", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Collections.Generic.IList`1<OVRBone> */
		template <typename T = void* /*GENERICTYPE*/> T get_BindPoses() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BindPoses", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_BindPoses(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BindPoses", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Collections.Generic.IList`1<OVRBoneCapsule> */
		template <typename T = void* /*GENERICTYPE*/> T get_Capsules() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Capsules", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Capsules(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Capsules", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRSkeleton/SkeletonType */
		template <typename T = int> T GetSkeletonType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSkeletonType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetSkeletonType(int type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSkeletonType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsValidBone(int bone) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidBone", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bone);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_SkeletonChangedCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SkeletonChangedCount", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_SkeletonChangedCount(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SkeletonChangedCount", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSkeleton/IOVRSkeletonDataProvider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T SearchSkeletonDataProvider() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchSkeletonDataProvider", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ShouldInitialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldInitialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBoneTransform(int boneId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoneTransform", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](boneId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeBones() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeBones", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeBindPose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeBindPose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeCapsules() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeCapsules", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateSkeleton() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSkeleton", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FixedUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixedUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSkeleton/BoneId */
		template <typename T = int> T GetCurrentStartBoneId() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentStartBoneId", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSkeleton/BoneId */
		template <typename T = int> T GetCurrentEndBoneId() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentEndBoneId", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSkeleton/BoneId */
		template <typename T = int> T GetCurrentMaxSkinnableBoneId() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentMaxSkinnableBoneId", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetCurrentNumBones() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentNumBones", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetCurrentNumSkinnableBones() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentNumSkinnableBones", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T BoneLabelFromBoneId(int skeletonType, int boneId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BoneLabelFromBoneId", 2);
			return __bnm__method__(skeletonType, boneId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsBodySkeleton(int type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsBodySkeleton", 1);
			return __bnm__method__(type);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsHandSkeleton(int type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHandSkeleton", 1);
			return __bnm__method__(type);
		}
		
	};
}
