#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class FromOVRControllerHandDataSource : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "FromOVRControllerHandDataSource", BNM::Image("Oculus.Interaction.OVR.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Transform[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _bones() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bones");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform[] */
				void set__bones(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_bones");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.AnimationCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _pinchCurve() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pinchCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AnimationCurve */
				void set__pinchCurve(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pinchCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T _rootOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rootOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set__rootOffset(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_rootOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T _rootAngleOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rootAngleOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set__rootAngleOffset(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_rootAngleOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _poseOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_poseOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set__poseOffset(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_poseOffset");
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
				/* @brief Orig Type: Oculus.Interaction.Input.HandSkeleton */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _skeleton() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_skeleton");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandSkeleton */
				void set__skeleton(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_skeleton");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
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
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> static T get_WristFixupRotation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WristFixupRotation", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandDataAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DataAsset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DataAsset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateSkeleton() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSkeleton", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				template <typename T = void> T InjectAllFromOVRControllerHandDataSource(int updateMode, BNM::IL2CPP::Il2CppObject* updateAfter, int handedness, BNM::IL2CPP::Il2CppObject* trackingToWorldTransformer, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bones, BNM::IL2CPP::Il2CppObject* pinchCurve, BNM::Structures::Unity::Vector3 rootOffset, BNM::Structures::Unity::Vector3 rootAngleOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllFromOVRControllerHandDataSource", 8);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateMode, updateAfter, handedness, trackingToWorldTransformer, bones, pinchCurve, rootOffset, rootAngleOffset);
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
				template <typename T = void> T InjectBones(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bones) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectBones", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bones);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectPinchCurve(BNM::IL2CPP::Il2CppObject* pinchCurve) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPinchCurve", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pinchCurve);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectRootOffset(BNM::Structures::Unity::Vector3 rootOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRootOffset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rootOffset);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectRootAngleOffset(BNM::Structures::Unity::Vector3 rootAngleOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRootAngleOffset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rootAngleOffset);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Startb__25_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__25_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
