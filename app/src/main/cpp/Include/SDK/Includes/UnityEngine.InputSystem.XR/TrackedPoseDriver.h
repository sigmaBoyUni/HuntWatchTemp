#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XR {
			class TrackedPoseDriver : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.XR", "TrackedPoseDriver", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.XR.TrackedPoseDriver/TrackingType */
				template <typename T = int> T m_TrackingType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TrackingType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.XR.TrackedPoseDriver/TrackingType */
				void set_m_TrackingType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_TrackingType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.XR.TrackedPoseDriver/UpdateType */
				template <typename T = int> T m_UpdateType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpdateType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.XR.TrackedPoseDriver/UpdateType */
				void set_m_UpdateType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_UpdateType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_IgnoreTrackingState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IgnoreTrackingState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_IgnoreTrackingState(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IgnoreTrackingState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PositionInput() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PositionInput");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
				void set_m_PositionInput(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PositionInput");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RotationInput() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RotationInput");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
				void set_m_RotationInput(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RotationInput");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TrackingStateInput() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TrackingStateInput");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
				void set_m_TrackingStateInput(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TrackingStateInput");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T m_CurrentPosition() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentPosition");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_m_CurrentPosition(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_CurrentPosition");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> T m_CurrentRotation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentRotation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Quaternion */
				void set_m_CurrentRotation(BNM::Structures::Unity::Quaternion value) {
					static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("m_CurrentRotation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.XR.TrackedPoseDriver/TrackingStates */
				template <typename T = int> T m_CurrentTrackingState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentTrackingState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.XR.TrackedPoseDriver/TrackingStates */
				void set_m_CurrentTrackingState(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CurrentTrackingState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_RotationBound() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RotationBound");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_RotationBound(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_RotationBound");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_PositionBound() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PositionBound");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_PositionBound(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PositionBound");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_TrackingStateBound() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TrackingStateBound");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_TrackingStateBound(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_TrackingStateBound");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_IsFirstUpdate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsFirstUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_IsFirstUpdate(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsFirstUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PositionAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PositionAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputAction */
				void set_m_PositionAction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PositionAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RotationAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RotationAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputAction */
				void set_m_RotationAction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RotationAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.XR.TrackedPoseDriver/TrackingType */
				template <typename T = int> T get_trackingType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trackingType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_trackingType(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trackingType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.XR.TrackedPoseDriver/UpdateType */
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
				template <typename T = bool> T get_ignoreTrackingState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ignoreTrackingState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ignoreTrackingState(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ignoreTrackingState", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_positionInput() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_positionInput", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_positionInput(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_positionInput", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rotationInput() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rotationInput", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_rotationInput(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rotationInput", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_trackingStateInput() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trackingStateInput", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_trackingStateInput(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trackingStateInput", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BindActions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindActions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnbindActions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnbindActions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BindPosition() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindPosition", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BindRotation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindRotation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BindTrackingState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindTrackingState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnbindPosition() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnbindPosition", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnbindRotation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnbindRotation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnbindTrackingState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnbindTrackingState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnPositionPerformed(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPositionPerformed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnPositionCanceled(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPositionCanceled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnRotationPerformed(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRotationPerformed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnRotationCanceled(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRotationCanceled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnTrackingStatePerformed(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTrackingStatePerformed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnTrackingStateCanceled(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTrackingStateCanceled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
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
				template <typename T = void> T UpdateCallback() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCallback", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadTrackingState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadTrackingState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnBeforeRender() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeRender", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PerformUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetLocalTransform(BNM::Structures::Unity::Vector3 newPosition, BNM::Structures::Unity::Quaternion newRotation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLocalTransform", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newPosition, newRotation);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T HasStereoCamera(BNM::IL2CPP::Il2CppObject** cameraComponent) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasStereoCamera", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cameraComponent);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_positionAction() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_positionAction", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_positionAction(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_positionAction", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rotationAction() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rotationAction", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_rotationAction(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rotationAction", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
				
			};
		}
	}
}
