#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace UI {
			class InputSystemUIInputModule : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.UI", "InputSystemUIInputModule", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T kClickSpeed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kClickSpeed");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_kClickSpeed(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kClickSpeed");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_MoveRepeatDelay() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MoveRepeatDelay");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_MoveRepeatDelay(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MoveRepeatDelay");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_MoveRepeatRate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MoveRepeatRate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_MoveRepeatRate(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MoveRepeatRate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_TrackedDeviceDragThresholdMultiplier() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TrackedDeviceDragThresholdMultiplier");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_TrackedDeviceDragThresholdMultiplier(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TrackedDeviceDragThresholdMultiplier");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_XRTrackingOrigin() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_XRTrackingOrigin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set_m_XRTrackingOrigin(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_XRTrackingOrigin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T kPixelPerLine() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kPixelPerLine");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_kPixelPerLine(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kPixelPerLine");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ActionsAsset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionsAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputActionAsset */
				void set_m_ActionsAsset(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ActionsAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PointAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PointAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
				void set_m_PointAction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PointAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MoveAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MoveAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
				void set_m_MoveAction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MoveAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SubmitAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SubmitAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
				void set_m_SubmitAction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SubmitAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CancelAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CancelAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
				void set_m_CancelAction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CancelAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LeftClickAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeftClickAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
				void set_m_LeftClickAction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LeftClickAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MiddleClickAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MiddleClickAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
				void set_m_MiddleClickAction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MiddleClickAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RightClickAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RightClickAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
				void set_m_RightClickAction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RightClickAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ScrollWheelAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScrollWheelAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
				void set_m_ScrollWheelAction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ScrollWheelAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TrackedDevicePositionAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TrackedDevicePositionAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
				void set_m_TrackedDevicePositionAction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TrackedDevicePositionAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TrackedDeviceOrientationAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TrackedDeviceOrientationAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
				void set_m_TrackedDeviceOrientationAction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TrackedDeviceOrientationAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_DeselectOnBackgroundClick() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeselectOnBackgroundClick");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_DeselectOnBackgroundClick(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DeselectOnBackgroundClick");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.UI.UIPointerBehavior */
				template <typename T = int> T m_PointerBehavior() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PointerBehavior");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.UI.UIPointerBehavior */
				void set_m_PointerBehavior(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_PointerBehavior");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.UI.InputSystemUIInputModule/CursorLockBehavior */
				template <typename T = int> T m_CursorLockBehavior() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CursorLockBehavior");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.UI.InputSystemUIInputModule/CursorLockBehavior */
				void set_m_CursorLockBehavior(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CursorLockBehavior");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.InputSystem.InputAction,UnityEngine.InputSystem.UI.InputSystemUIInputModule/InputActionReferenceState> */
				template <typename T = void* /*GENERICTYPE*/> static T s_InputActionReferenceCounts() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InputActionReferenceCounts");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.InputSystem.InputAction,UnityEngine.InputSystem.UI.InputSystemUIInputModule/InputActionReferenceState> */
				static void set_s_InputActionReferenceCounts(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_InputActionReferenceCounts");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_ActionsHooked() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionsHooked");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_ActionsHooked(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ActionsHooked");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_NeedToPurgeStalePointers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NeedToPurgeStalePointers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_NeedToPurgeStalePointers(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_NeedToPurgeStalePointers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
				template <typename T = void* /*GENERICTYPE*/> T m_OnPointDelegate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnPointDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
				void set_m_OnPointDelegate(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnPointDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
				template <typename T = void* /*GENERICTYPE*/> T m_OnMoveDelegate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnMoveDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
				void set_m_OnMoveDelegate(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnMoveDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
				template <typename T = void* /*GENERICTYPE*/> T m_OnLeftClickDelegate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnLeftClickDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
				void set_m_OnLeftClickDelegate(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnLeftClickDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
				template <typename T = void* /*GENERICTYPE*/> T m_OnRightClickDelegate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnRightClickDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
				void set_m_OnRightClickDelegate(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnRightClickDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
				template <typename T = void* /*GENERICTYPE*/> T m_OnMiddleClickDelegate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnMiddleClickDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
				void set_m_OnMiddleClickDelegate(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnMiddleClickDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
				template <typename T = void* /*GENERICTYPE*/> T m_OnScrollWheelDelegate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnScrollWheelDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
				void set_m_OnScrollWheelDelegate(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnScrollWheelDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
				template <typename T = void* /*GENERICTYPE*/> T m_OnTrackedDevicePositionDelegate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnTrackedDevicePositionDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
				void set_m_OnTrackedDevicePositionDelegate(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnTrackedDevicePositionDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
				template <typename T = void* /*GENERICTYPE*/> T m_OnTrackedDeviceOrientationDelegate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnTrackedDeviceOrientationDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
				void set_m_OnTrackedDeviceOrientationDelegate(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnTrackedDeviceOrientationDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<System.Object> */
				template <typename T = void* /*GENERICTYPE*/> T m_OnControlsChangedDelegate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnControlsChangedDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<System.Object> */
				void set_m_OnControlsChangedDelegate(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnControlsChangedDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_CurrentPointerId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentPointerId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_CurrentPointerId(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CurrentPointerId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_CurrentPointerIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentPointerIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_CurrentPointerIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CurrentPointerIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.UI.UIPointerType */
				template <typename T = int> T m_CurrentPointerType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentPointerType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.UI.UIPointerType */
				void set_m_CurrentPointerType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CurrentPointerType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T m_PointerIds() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PointerIds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<System.Int32> */
				void set_m_PointerIds(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_PointerIds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.InputControl> */
				template <typename T = void* /*GENERICTYPE*/> T m_PointerTouchControls() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PointerTouchControls");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.InputControl> */
				void set_m_PointerTouchControls(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_PointerTouchControls");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.UI.PointerModel> */
				template <typename T = void* /*GENERICTYPE*/> T m_PointerStates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PointerStates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.UI.PointerModel> */
				void set_m_PointerStates(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_PointerStates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.UI.NavigationModel */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_NavigationState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NavigationState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.UI.NavigationModel */
				void set_m_NavigationState(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_NavigationState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LocalMultiPlayerRoot() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LocalMultiPlayerRoot");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.GameObject */
				void set_m_LocalMultiPlayerRoot(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LocalMultiPlayerRoot");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_deselectOnBackgroundClick() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deselectOnBackgroundClick", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_deselectOnBackgroundClick(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_deselectOnBackgroundClick", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.UI.UIPointerBehavior */
				template <typename T = int> T get_pointerBehavior() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pointerBehavior", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_pointerBehavior(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pointerBehavior", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.UI.InputSystemUIInputModule/CursorLockBehavior */
				template <typename T = int> T get_cursorLockBehavior() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cursorLockBehavior", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_cursorLockBehavior(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_cursorLockBehavior", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_localMultiPlayerRoot() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_localMultiPlayerRoot", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_localMultiPlayerRoot(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_localMultiPlayerRoot", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ActivateModule() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateModule", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsPointerOverGameObject(int pointerOrTouchId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointerOverGameObject", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerOrTouchId);
				}
				/* @brief Orig Type: UnityEngine.EventSystems.RaycastResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLastRaycastResult(int pointerOrTouchId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLastRaycastResult", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerOrTouchId);
				}
				/* @brief Orig Type: UnityEngine.EventSystems.RaycastResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T PerformRaycast(BNM::IL2CPP::Il2CppObject* eventData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformRaycast", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ProcessPointer(BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessPointer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T PointerShouldIgnoreTransform(BNM::IL2CPP::Il2CppObject* t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointerShouldIgnoreTransform", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ProcessPointerMovement(BNM::IL2CPP::Il2CppObject* pointer, BNM::IL2CPP::Il2CppObject* eventData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessPointerMovement", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointer, eventData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ProcessPointerMovement_1(BNM::IL2CPP::Il2CppObject* eventData, BNM::IL2CPP::Il2CppObject* currentPointerTarget) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessPointerMovement", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, currentPointerTarget);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ProcessPointerButton(BNM::IL2CPP::Il2CppObject* button, BNM::IL2CPP::Il2CppObject* eventData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessPointerButton", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](button, eventData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ProcessPointerButtonDrag(BNM::IL2CPP::Il2CppObject* button, BNM::IL2CPP::Il2CppObject* eventData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessPointerButtonDrag", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](button, eventData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ProcessPointerScroll(BNM::IL2CPP::Il2CppObject* pointer, BNM::IL2CPP::Il2CppObject* eventData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessPointerScroll", 2);
					return __bnm__method__(pointer, eventData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ProcessNavigation(BNM::IL2CPP::Il2CppObject* navigationState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessNavigation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](navigationState);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsMoveAllowed(BNM::IL2CPP::Il2CppObject* eventData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMoveAllowed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_moveRepeatDelay() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_moveRepeatDelay", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_moveRepeatDelay(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_moveRepeatDelay", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_moveRepeatRate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_moveRepeatRate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_moveRepeatRate(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_moveRepeatRate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_explictlyIgnoreFocus() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_explictlyIgnoreFocus", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_shouldIgnoreFocus() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shouldIgnoreFocus", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_repeatRate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_repeatRate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_repeatRate(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_repeatRate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_repeatDelay() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_repeatDelay", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_repeatDelay(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_repeatDelay", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_xrTrackingOrigin() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_xrTrackingOrigin", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_xrTrackingOrigin(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_xrTrackingOrigin", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_trackedDeviceDragThresholdMultiplier() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trackedDeviceDragThresholdMultiplier", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_trackedDeviceDragThresholdMultiplier(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trackedDeviceDragThresholdMultiplier", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SwapAction(BNM::IL2CPP::Il2CppObject* property, BNM::IL2CPP::Il2CppObject* newValue, bool actionsHooked, void* /*GENERICTYPE*/ actionCallback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwapAction", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](property, newValue, actionsHooked, actionCallback);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_point() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_point", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_point(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_point", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_scrollWheel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scrollWheel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_scrollWheel(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scrollWheel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftClick() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftClick", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_leftClick(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leftClick", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_middleClick() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_middleClick", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_middleClick(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_middleClick", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightClick() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightClick", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_rightClick(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rightClick", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_move() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_move", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_move(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_move", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_submit() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_submit", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_submit(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_submit", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_cancel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cancel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_cancel(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_cancel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_trackedDeviceOrientation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trackedDeviceOrientation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_trackedDeviceOrientation(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trackedDeviceOrientation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_trackedDevicePosition() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trackedDevicePosition", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_trackedDevicePosition(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trackedDevicePosition", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AssignDefaultActions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssignDefaultActions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnassignActions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnassignActions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_trackedDeviceSelect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trackedDeviceSelect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_trackedDeviceSelect(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trackedDeviceSelect", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
				template <typename T = void> T ResetPointers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetPointers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T HasNoActions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasNoActions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EnableAllActions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableAllActions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DisableAllActions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableAllActions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EnableInputAction(BNM::IL2CPP::Il2CppObject* inputActionReference) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableInputAction", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputActionReference);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TryDisableInputAction(BNM::IL2CPP::Il2CppObject* inputActionReference, bool isComponentDisabling) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryDisableInputAction", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputActionReference, isComponentDisabling);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetPointerStateIndexFor(int pointerOrTouchId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPointerStateIndexFor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerOrTouchId);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.UI.PointerModel& */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPointerStateForIndex(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPointerStateForIndex", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetDisplayIndexFor(BNM::IL2CPP::Il2CppObject* control) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDisplayIndexFor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetPointerStateIndexFor_1(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPointerStateIndexFor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetPointerStateIndexFor_2(BNM::IL2CPP::Il2CppObject* control, bool createIfNotExists) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPointerStateIndexFor", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, createIfNotExists);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T AllocatePointer(int pointerId, int displayIndex, int touchId, int pointerType, BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* device, BNM::IL2CPP::Il2CppObject* touchControl) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocatePointer", 7);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId, displayIndex, touchId, pointerType, control, device, touchControl);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SendPointerExitEventsAndRemovePointer(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendPointerExitEventsAndRemovePointer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemovePointerAtIndex(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemovePointerAtIndex", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PurgeStalePointers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PurgeStalePointers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T HaveControlForDevice(BNM::IL2CPP::Il2CppObject* device, BNM::IL2CPP::Il2CppObject* actionReference) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HaveControlForDevice", 2);
					return __bnm__method__(device, actionReference);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnPointCallback(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IgnoreNextClick(BNM::IL2CPP::Il2CppObject* context, bool wasPressed) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IgnoreNextClick", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, wasPressed);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnLeftClickCallback(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLeftClickCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnRightClickCallback(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRightClickCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnMiddleClickCallback(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMiddleClickCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CheckForRemovedDevice(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckForRemovedDevice", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnScrollCallback(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnScrollCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnMoveCallback(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMoveCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnTrackedDeviceOrientationCallback(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTrackedDeviceOrientationCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnTrackedDevicePositionCallback(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTrackedDevicePositionCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnControlsChanged(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnControlsChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FilterPointerStatesByType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterPointerStatesByType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Process() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ConvertUIToolkitPointerId(BNM::IL2CPP::Il2CppObject* sourcePointerData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertUIToolkitPointerId", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourcePointerData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HookActions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HookActions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnhookActions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnhookActions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetActionCallbacks(bool install) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetActionCallbacks", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](install);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetActionCallback(BNM::IL2CPP::Il2CppObject* actionReference, void* /*GENERICTYPE*/ callback, bool install) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetActionCallback", 3);
					return __bnm__method__(actionReference, callback, install);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T UpdateReferenceForNewAsset(BNM::IL2CPP::Il2CppObject* actionReference) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateReferenceForNewAsset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionReference);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_actionsAsset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_actionsAsset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_actionsAsset(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_actionsAsset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
