#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRBody : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRBody", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRPlugin/BodyState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _bodyState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bodyState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/BodyState */
		void set__bodyState(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_bodyState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/Quatf[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _boneRotations() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_boneRotations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/Quatf[] */
		void set__boneRotations(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_boneRotations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/Vector3f[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _boneTranslations() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_boneTranslations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/Vector3f[] */
		void set__boneTranslations(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_boneTranslations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _dataChangedSinceLastQuery() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dataChangedSinceLastQuery");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__dataChangedSinceLastQuery(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_dataChangedSinceLastQuery");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _hasData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hasData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__hasData(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_hasData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPermissionsRequester/Permission */
		template <typename T = int> static T BodyTrackingPermission() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BodyTrackingPermission");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPermissionsRequester/Permission */
		static void set_BodyTrackingPermission(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BodyTrackingPermission");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T _onPermissionGranted() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onPermissionGranted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<System.String> */
		void set__onPermissionGranted(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_onPermissionGranted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T _trackingInstanceCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_trackingInstanceCount");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set__trackingInstanceCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_trackingInstanceCount");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Nullable`1<OVRPlugin/BodyState> */
		template <typename T = void* /*GENERICTYPE*/> T get_BodyState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BodyState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPermissionGranted(BNM::Structures::Mono::String* permissionId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPermissionGranted", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](permissionId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T StartBodyTracking() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartBodyTracking", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetBodyState(int step) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBodyState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](step);
		}
		/* @brief Orig Type: OVRSkeleton/SkeletonType */
		template <typename T = int> T OVRSkeleton_IOVRSkeletonDataProvider_GetSkeletonType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRSkeleton.IOVRSkeletonDataProvider.GetSkeletonType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSkeleton/SkeletonPoseData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T OVRSkeleton_IOVRSkeletonDataProvider_GetSkeletonPoseData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRSkeleton.IOVRSkeletonDataProvider.GetSkeletonPoseData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSkeletonRenderer/SkeletonRendererData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T OVRSkeletonRenderer_IOVRSkeletonRendererDataProvider_GetSkeletonRendererData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRSkeletonRenderer.IOVRSkeletonRendererDataProvider.GetSkeletonRendererData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T OVRSkeleton_IOVRSkeletonDataProvider_get_enabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRSkeleton.IOVRSkeletonDataProvider.get_enabled", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
