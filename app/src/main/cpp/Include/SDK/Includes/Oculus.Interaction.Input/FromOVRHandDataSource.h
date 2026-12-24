#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class FromOVRHandDataSource : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "FromOVRHandDataSource", BNM::Image("Oculus.Interaction.OVR.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _cameraRigRef() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cameraRigRef");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__cameraRigRef(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_cameraRigRef");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _processLateUpdates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_processLateUpdates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__processLateUpdates(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_processLateUpdates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.Handedness */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _handedness() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handedness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.Handedness */
				void set__handedness(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_handedness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _trackingToWorldTransformer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_trackingToWorldTransformer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__trackingToWorldTransformer(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_trackingToWorldTransformer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.ITrackingToWorldTransformer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T TrackingToWorldTransformer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TrackingToWorldTransformer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.ITrackingToWorldTransformer */
				void set_TrackingToWorldTransformer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("TrackingToWorldTransformer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _handSkeletonProvider() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handSkeletonProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__handSkeletonProvider(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_handSkeletonProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IHandSkeletonProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T HandSkeletonProvider() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HandSkeletonProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IHandSkeletonProvider */
				void set_HandSkeletonProvider(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("HandSkeletonProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandDataAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _handDataAsset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handDataAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandDataAsset */
				void set__handDataAsset(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_handDataAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: OVRHand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _ovrHand() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ovrHand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: OVRHand */
				void set__ovrHand(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_ovrHand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: OVRInput/Controller */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _ovrController() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ovrController");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: OVRInput/Controller */
				void set__ovrController(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_ovrController");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _lastHandScale() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastHandScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__lastHandScale(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_lastHandScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandDataSourceConfig */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _config() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_config");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandDataSourceConfig */
				void set__config(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_config");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IOVRCameraRigRef */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CameraRigRef() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CameraRigRef");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IOVRCameraRigRef */
				void set_CameraRigRef(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CameraRigRef");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> static T $WristFixupRotation$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$WristFixupRotation$");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Quaternion */
				static void set_$WristFixupRotation$(BNM::Structures::Unity::Quaternion value) {
					static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("$WristFixupRotation$");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ProcessLateUpdates() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProcessLateUpdates", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ProcessLateUpdates(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ProcessLateUpdates", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandDataAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DataAsset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DataAsset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> static T get_WristFixupRotation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WristFixupRotation", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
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
				template <typename T = void> T HandleInputDataDirtied(bool isLateUpdate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleInputDataDirtied", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isLateUpdate);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandDataSourceConfig */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Config() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Config", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateConfig() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateConfig", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateDataPoses(BNM::IL2CPP::Il2CppObject* poseData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDataPoses", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](poseData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllFromOVRHandDataSource(int updateMode, BNM::IL2CPP::Il2CppObject* updateAfter, int handedness, BNM::IL2CPP::Il2CppObject* trackingToWorldTransformer, BNM::IL2CPP::Il2CppObject* handSkeletonProvider) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllFromOVRHandDataSource", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateMode, updateAfter, handedness, trackingToWorldTransformer, handSkeletonProvider);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHandedness(int handedness) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandedness", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handedness);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectTrackingToWorldTransformer(BNM::IL2CPP::Il2CppObject* trackingToWorldTransformer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectTrackingToWorldTransformer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trackingToWorldTransformer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHandSkeletonProvider(BNM::IL2CPP::Il2CppObject* handSkeletonProvider) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandSkeletonProvider", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handSkeletonProvider);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Startb__22_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__22_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
