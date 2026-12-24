#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class FromOVRControllerDataSource : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "FromOVRControllerDataSource", BNM::Image("Oculus.Interaction.OVR.dll"));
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
				/* @brief Orig Type: Oculus.Interaction.Input.ControllerDataAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _controllerDataAsset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_controllerDataAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.ControllerDataAsset */
				void set__controllerDataAsset(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_controllerDataAsset");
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
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _ovrControllerAnchor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ovrControllerAnchor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__ovrControllerAnchor(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_ovrControllerAnchor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.ControllerDataSourceConfig */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _config() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_config");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.ControllerDataSourceConfig */
				void set__config(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_config");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.OVRPointerPoseSelector */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _pointerPoseSelector() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pointerPoseSelector");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.OVRPointerPoseSelector */
				void set__pointerPoseSelector(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pointerPoseSelector");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.UsageMapping[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ControllerUsageMappings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ControllerUsageMappings");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.UsageMapping[] */
				static void set_ControllerUsageMappings(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ControllerUsageMappings");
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
				/* @brief Orig Type: Oculus.Interaction.Input.ControllerDataSourceConfig */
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
				/* @brief Orig Type: Oculus.Interaction.Input.ControllerDataAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DataAsset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DataAsset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllFromOVRControllerDataSource(int updateMode, BNM::IL2CPP::Il2CppObject* updateAfter, int handedness, BNM::IL2CPP::Il2CppObject* trackingToWorldTransformer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllFromOVRControllerDataSource", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateMode, updateAfter, handedness, trackingToWorldTransformer);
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
				template <typename T = void> T Startb__19_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__19_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
