#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class XROrigin : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "XROrigin", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Camera */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Camera() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Camera");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Camera */
				void set_m_Camera(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Camera");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $TrackablesParent$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TrackablesParent$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set_$TrackablesParent$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$TrackablesParent$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<Unity.XR.CoreUtils.ARTrackablesParentTransformChangedEventArgs> */
				template <typename T = void* /*GENERICTYPE*/> T TrackablesParentTransformChanged() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TrackablesParentTransformChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<Unity.XR.CoreUtils.ARTrackablesParentTransformChangedEventArgs> */
				void set_TrackablesParentTransformChanged(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("TrackablesParentTransformChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T k_DefaultCameraYOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultCameraYOffset");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_k_DefaultCameraYOffset(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_DefaultCameraYOffset");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OriginBaseGameObject() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OriginBaseGameObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.GameObject */
				void set_m_OriginBaseGameObject(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OriginBaseGameObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CameraFloorOffsetObject() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CameraFloorOffsetObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.GameObject */
				void set_m_CameraFloorOffsetObject(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CameraFloorOffsetObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.XR.CoreUtils.XROrigin/TrackingOriginMode */
				template <typename T = int> T m_RequestedTrackingOriginMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RequestedTrackingOriginMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.XR.CoreUtils.XROrigin/TrackingOriginMode */
				void set_m_RequestedTrackingOriginMode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_RequestedTrackingOriginMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_CameraYOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CameraYOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_CameraYOffset(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_CameraYOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.XR.TrackingOriginModeFlags */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $CurrentTrackingOriginMode$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CurrentTrackingOriginMode$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.XR.TrackingOriginModeFlags */
				void set_$CurrentTrackingOriginMode$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$CurrentTrackingOriginMode$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.XRInputSubsystem> */
				template <typename T = void* /*GENERICTYPE*/> static T s_InputSubsystems() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InputSubsystems");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.XRInputSubsystem> */
				static void set_s_InputSubsystems(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_InputSubsystems");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_CameraInitialized() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CameraInitialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_CameraInitialized(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CameraInitialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_CameraInitializing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CameraInitializing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_CameraInitializing(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CameraInitializing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Camera */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Camera() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Camera", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Camera(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Camera", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TrackablesParent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrackablesParent", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TrackablesParent(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TrackablesParent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_TrackablesParentTransformChanged(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_TrackablesParentTransformChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_TrackablesParentTransformChanged(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_TrackablesParentTransformChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Origin() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Origin", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Origin(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Origin", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CameraFloorOffsetObject() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CameraFloorOffsetObject", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CameraFloorOffsetObject(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CameraFloorOffsetObject", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Unity.XR.CoreUtils.XROrigin/TrackingOriginMode */
				template <typename T = int> T get_RequestedTrackingOriginMode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequestedTrackingOriginMode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_RequestedTrackingOriginMode(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RequestedTrackingOriginMode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_CameraYOffset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CameraYOffset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CameraYOffset(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CameraYOffset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.XR.TrackingOriginModeFlags */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CurrentTrackingOriginMode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentTrackingOriginMode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CurrentTrackingOriginMode(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CurrentTrackingOriginMode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T get_OriginInCameraSpacePos() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OriginInCameraSpacePos", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T get_CameraInOriginSpacePos() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CameraInOriginSpacePos", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_CameraInOriginSpaceHeight() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CameraInOriginSpaceHeight", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MoveOffsetHeight() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveOffsetHeight", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MoveOffsetHeight_1(float y) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveOffsetHeight", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](y);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TryInitializeCamera() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryInitializeCamera", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SetupCamera() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupCamera", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SetupCamera_1(BNM::IL2CPP::Il2CppObject* inputSubsystem) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupCamera", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputSubsystem);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnInputSubsystemTrackingOriginUpdated(BNM::IL2CPP::Il2CppObject* inputSubsystem) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInputSubsystemTrackingOriginUpdated", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputSubsystem);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T RepeatInitializeCamera() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RepeatInitializeCamera", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RotateAroundCameraUsingOriginUp(float angleDegrees) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotateAroundCameraUsingOriginUp", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](angleDegrees);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RotateAroundCameraPosition(BNM::Structures::Unity::Vector3 vector, float angleDegrees) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotateAroundCameraPosition", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vector, angleDegrees);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchOriginUp(BNM::Structures::Unity::Vector3 destinationUp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchOriginUp", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destinationUp);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchOriginUpCameraForward(BNM::Structures::Unity::Vector3 destinationUp, BNM::Structures::Unity::Vector3 destinationForward) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchOriginUpCameraForward", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destinationUp, destinationForward);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchOriginUpOriginForward(BNM::Structures::Unity::Vector3 destinationUp, BNM::Structures::Unity::Vector3 destinationForward) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchOriginUpOriginForward", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destinationUp, destinationForward);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MoveCameraToWorldLocation(BNM::Structures::Unity::Vector3 desiredWorldLocation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveCameraToWorldLocation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](desiredWorldLocation);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCameraOriginPose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCameraOriginPose", 0);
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
				template <typename T = void> T OnBeforeRender() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeRender", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnValidate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDestroy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T OnValidateg__IsModeStale$60_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnValidate>g__IsModeStale|60_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
