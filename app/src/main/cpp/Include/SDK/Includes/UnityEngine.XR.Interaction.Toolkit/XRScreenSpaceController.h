#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRScreenSpaceController : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRScreenSpaceController", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_EnableTouchscreenGestureInputController() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableTouchscreenGestureInputController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_EnableTouchscreenGestureInputController(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableTouchscreenGestureInputController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TapStartPositionAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TapStartPositionAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_TapStartPositionAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TapStartPositionAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DragCurrentPositionAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DragCurrentPositionAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_DragCurrentPositionAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DragCurrentPositionAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DragDeltaAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DragDeltaAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_DragDeltaAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DragDeltaAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PinchStartPositionAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PinchStartPositionAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_PinchStartPositionAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PinchStartPositionAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PinchGapAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PinchGapAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_PinchGapAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PinchGapAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PinchGapDeltaAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PinchGapDeltaAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_PinchGapDeltaAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PinchGapDeltaAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TwistStartPositionAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TwistStartPositionAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_TwistStartPositionAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TwistStartPositionAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TwistDeltaRotationAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TwistDeltaRotationAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_TwistDeltaRotationAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TwistDeltaRotationAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ScreenTouchCountAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScreenTouchCountAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_ScreenTouchCountAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ScreenTouchCountAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Camera */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ControllerCamera() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControllerCamera");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Camera */
					void set_m_ControllerCamera(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ControllerCamera");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_BlockInteractionsWithScreenSpaceUI() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BlockInteractionsWithScreenSpaceUI");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_BlockInteractionsWithScreenSpaceUI(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_BlockInteractionsWithScreenSpaceUI");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T $scaleDelta$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$scaleDelta$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_$scaleDelta$(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$scaleDelta$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HasCheckedDisabledTrackingInputReferenceActions() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasCheckedDisabledTrackingInputReferenceActions");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HasCheckedDisabledTrackingInputReferenceActions(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasCheckedDisabledTrackingInputReferenceActions");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HasCheckedDisabledInputReferenceActions() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasCheckedDisabledInputReferenceActions");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HasCheckedDisabledInputReferenceActions(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasCheckedDisabledInputReferenceActions");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.UIInputModule */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_UIInputModule() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UIInputModule");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.UIInputModule */
					void set_m_UIInputModule(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_UIInputModule");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_enableTouchscreenGestureInputController() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableTouchscreenGestureInputController", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_enableTouchscreenGestureInputController(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableTouchscreenGestureInputController", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_tapStartPositionAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tapStartPositionAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_tapStartPositionAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_tapStartPositionAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_dragCurrentPositionAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dragCurrentPositionAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_dragCurrentPositionAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dragCurrentPositionAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_dragDeltaAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dragDeltaAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_dragDeltaAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dragDeltaAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_pinchStartPositionAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pinchStartPositionAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_pinchStartPositionAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pinchStartPositionAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_pinchGapAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pinchGapAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_pinchGapAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pinchGapAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_pinchGapDeltaAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pinchGapDeltaAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_pinchGapDeltaAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pinchGapDeltaAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_twistStartPositionAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_twistStartPositionAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_twistStartPositionAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_twistStartPositionAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_twistDeltaRotationAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_twistDeltaRotationAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_twistDeltaRotationAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_twistDeltaRotationAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_screenTouchCountAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_screenTouchCountAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_screenTouchCountAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_screenTouchCountAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Camera */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_controllerCamera() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_controllerCamera", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_controllerCamera(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_controllerCamera", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_blockInteractionsWithScreenSpaceUI() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_blockInteractionsWithScreenSpaceUI", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_blockInteractionsWithScreenSpaceUI(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_blockInteractionsWithScreenSpaceUI", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_scaleDelta() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scaleDelta", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_scaleDelta(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scaleDelta", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
					template <typename T = void> T UpdateTrackingInput(BNM::IL2CPP::Il2CppObject* controllerState) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTrackingInput", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controllerState);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateInput(BNM::IL2CPP::Il2CppObject* controllerState) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateInput", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controllerState);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetCurrentPositionAction(int touchCount, BNM::IL2CPP::Il2CppObject** action) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetCurrentPositionAction", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](touchCount, action);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetCurrentOneInputSelectAction(BNM::IL2CPP::Il2CppObject** action) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetCurrentOneInputSelectAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetCurrentTwoInputSelectAction(BNM::IL2CPP::Il2CppObject** action) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetCurrentTwoInputSelectAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T FindUIInputModule() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindUIInputModule", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsPointerOverScreenSpaceCanvas() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointerOverScreenSpaceCanvas", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InitializeTouchscreenGestureController() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeTouchscreenGestureController", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DestroyTouchscreenGestureController() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyTouchscreenGestureController", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T EnableAllDirectActions() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableAllDirectActions", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DisableAllDirectActions() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableAllDirectActions", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetInputActionProperty(BNM::IL2CPP::Il2CppObject* property, BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInputActionProperty", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](property, $value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T IsDisabledReferenceAction(BNM::IL2CPP::Il2CppObject* property) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDisabledReferenceAction", 1);
						return __bnm__method__(property);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_pinchStartPosition() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pinchStartPosition", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_pinchStartPosition(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pinchStartPosition", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_pinchGapDelta() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pinchGapDelta", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_pinchGapDelta(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pinchGapDelta", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_twistStartPosition() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_twistStartPosition", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_twistStartPosition(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_twistStartPosition", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_twistRotationDeltaAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_twistRotationDeltaAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_twistRotationDeltaAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_twistRotationDeltaAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_screenTouchCount() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_screenTouchCount", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_screenTouchCount(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_screenTouchCount", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					
				};
			}
		}
	}
}
