#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class FromOVRHmdDataSource : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "FromOVRHmdDataSource", BNM::Image("Oculus.Interaction.OVR.dll"));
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
				/* @brief Orig Type: Oculus.Interaction.Input.IOVRCameraRigRef */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $CameraRigRef$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CameraRigRef$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IOVRCameraRigRef */
				void set_$CameraRigRef$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$CameraRigRef$");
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _useOvrManagerEmulatedPose() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_useOvrManagerEmulatedPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__useOvrManagerEmulatedPose(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_useOvrManagerEmulatedPose");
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
				/* @brief Orig Type: Oculus.Interaction.Input.HmdDataAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _hmdDataAsset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hmdDataAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HmdDataAsset */
				void set__hmdDataAsset(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_hmdDataAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HmdDataSourceConfig */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _config() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_config");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HmdDataSourceConfig */
				void set__config(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_config");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.IOVRCameraRigRef */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CameraRigRef() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CameraRigRef", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CameraRigRef(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CameraRigRef", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
				/* @brief Orig Type: Oculus.Interaction.Input.HmdDataSourceConfig */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Config() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Config", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HmdDataAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DataAsset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DataAsset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllFromOVRHmdDataSource(int updateMode, BNM::IL2CPP::Il2CppObject* updateAfter, bool useOvrManagerEmulatedPose, BNM::IL2CPP::Il2CppObject* trackingToWorldTransformer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllFromOVRHmdDataSource", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateMode, updateAfter, useOvrManagerEmulatedPose, trackingToWorldTransformer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectUseOvrManagerEmulatedPose(bool useOvrManagerEmulatedPose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectUseOvrManagerEmulatedPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](useOvrManagerEmulatedPose);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectTrackingToWorldTransformer(BNM::IL2CPP::Il2CppObject* trackingToWorldTransformer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectTrackingToWorldTransformer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trackingToWorldTransformer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Startb__15_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__15_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
