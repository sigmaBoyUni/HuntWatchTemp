#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace SpatialTracking {
		class TrackedPoseDriver : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.SpatialTracking", "TrackedPoseDriver", BNM::Image("UnityEngine.SpatialTracking.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.SpatialTracking.TrackedPoseDriver/DeviceType */
			template <typename T = int> T m_Device() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Device");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.SpatialTracking.TrackedPoseDriver/DeviceType */
			void set_m_Device(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Device");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.SpatialTracking.TrackedPoseDriver/TrackedPose */
			template <typename T = int> T m_PoseSource() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PoseSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.SpatialTracking.TrackedPoseDriver/TrackedPose */
			void set_m_PoseSource(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_PoseSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Experimental.XR.Interaction.BasePoseProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PoseProviderComponent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PoseProviderComponent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Experimental.XR.Interaction.BasePoseProvider */
			void set_m_PoseProviderComponent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PoseProviderComponent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.SpatialTracking.TrackedPoseDriver/TrackingType */
			template <typename T = int> T m_TrackingType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TrackingType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.SpatialTracking.TrackedPoseDriver/TrackingType */
			void set_m_TrackingType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_TrackingType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.SpatialTracking.TrackedPoseDriver/UpdateType */
			template <typename T = int> T m_UpdateType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpdateType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.SpatialTracking.TrackedPoseDriver/UpdateType */
			void set_m_UpdateType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_UpdateType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_UseRelativeTransform() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UseRelativeTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_UseRelativeTransform(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UseRelativeTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OriginPose() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OriginPose");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Pose */
			void set_m_OriginPose(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OriginPose");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.SpatialTracking.TrackedPoseDriver/DeviceType */
			template <typename T = int> T get_deviceType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deviceType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_deviceType(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_deviceType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.SpatialTracking.TrackedPoseDriver/TrackedPose */
			template <typename T = int> T get_poseSource() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_poseSource", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_poseSource(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_poseSource", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SetPoseSource(int deviceType, int pose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPoseSource", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deviceType, pose);
			}
			/* @brief Orig Type: UnityEngine.Experimental.XR.Interaction.BasePoseProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_poseProviderComponent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_poseProviderComponent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_poseProviderComponent(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_poseProviderComponent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.SpatialTracking.PoseDataFlags */
			template <typename T = int> T GetPoseData(int device, int poseSource, BNM::IL2CPP::Il2CppObject** resultPose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPoseData", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device, poseSource, resultPose);
			}
			/* @brief Orig Type: UnityEngine.SpatialTracking.TrackedPoseDriver/TrackingType */
			template <typename T = int> T get_trackingType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trackingType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_trackingType(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trackingType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.SpatialTracking.TrackedPoseDriver/UpdateType */
			template <typename T = int> T get_updateType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_updateType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_updateType(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_updateType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_UseRelativeTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseRelativeTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UseRelativeTransform(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseRelativeTransform", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_originPose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_originPose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_originPose(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_originPose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CacheLocalPosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CacheLocalPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetToCachedLocalPosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetToCachedLocalPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FixedUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixedUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnBeforeRender() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeRender", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetLocalTransform(BNM::Structures::Unity::Vector3 newPosition, BNM::Structures::Unity::Quaternion newRotation, int poseFlags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLocalTransform", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newPosition, newRotation, poseFlags);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T TransformPoseByOriginIfNeeded(BNM::IL2CPP::Il2CppObject* pose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformPoseByOriginIfNeeded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasStereoCamera() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasStereoCamera", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PerformUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
