#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class ActionBasedController : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "ActionBasedController", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PositionAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PositionAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_PositionAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PositionAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RotationAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RotationAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_RotationAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RotationAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_IsTrackedAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsTrackedAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_IsTrackedAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_IsTrackedAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TrackingStateAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TrackingStateAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_TrackingStateAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TrackingStateAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SelectAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_SelectAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SelectAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SelectActionValue() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectActionValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_SelectActionValue(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SelectActionValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ActivateAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActivateAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_ActivateAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ActivateAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ActivateActionValue() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActivateActionValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_ActivateActionValue(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ActivateActionValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_UIPressAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UIPressAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_UIPressAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_UIPressAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_UIPressActionValue() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UIPressActionValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_UIPressActionValue(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_UIPressActionValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_UIScrollAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UIScrollAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_UIScrollAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_UIScrollAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HapticDeviceAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HapticDeviceAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_HapticDeviceAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HapticDeviceAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RotateAnchorAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RotateAnchorAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_RotateAnchorAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RotateAnchorAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DirectionalAnchorRotationAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DirectionalAnchorRotationAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_DirectionalAnchorRotationAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DirectionalAnchorRotationAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TranslateAnchorAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TranslateAnchorAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_TranslateAnchorAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TranslateAnchorAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ScaleToggleAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScaleToggleAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_ScaleToggleAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ScaleToggleAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ScaleDeltaAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScaleDeltaAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_ScaleDeltaAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ScaleDeltaAction");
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
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_ButtonPressPoint() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ButtonPressPoint");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_ButtonPressPoint(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ButtonPressPoint");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_positionAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_positionAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_positionAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_positionAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rotationAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rotationAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_rotationAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rotationAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_isTrackedAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isTrackedAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_isTrackedAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isTrackedAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_trackingStateAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trackingStateAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_trackingStateAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trackingStateAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_selectAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_selectAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selectAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_selectActionValue() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectActionValue", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_selectActionValue(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selectActionValue", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_activateAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_activateAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_activateAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_activateAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_activateActionValue() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_activateActionValue", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_activateActionValue(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_activateActionValue", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_uiPressAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uiPressAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_uiPressAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uiPressAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_uiPressActionValue() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uiPressActionValue", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_uiPressActionValue(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uiPressActionValue", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_uiScrollAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uiScrollAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_uiScrollAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uiScrollAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_hapticDeviceAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hapticDeviceAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hapticDeviceAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hapticDeviceAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rotateAnchorAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rotateAnchorAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_rotateAnchorAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rotateAnchorAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_directionalAnchorRotationAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_directionalAnchorRotationAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_directionalAnchorRotationAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_directionalAnchorRotationAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_translateAnchorAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_translateAnchorAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_translateAnchorAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_translateAnchorAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_scaleToggleAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scaleToggleAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_scaleToggleAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scaleToggleAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_scaleDeltaAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scaleDeltaAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_scaleDeltaAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scaleDeltaAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
					template <typename T = bool> T IsPressed(BNM::IL2CPP::Il2CppObject* action) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPressed", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T ReadValue(BNM::IL2CPP::Il2CppObject* action) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T SendHapticImpulse(float amplitude, float duration) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendHapticImpulse", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](amplitude, duration);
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
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_buttonPressPoint() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_buttonPressPoint", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_buttonPressPoint(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_buttonPressPoint", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					
				};
			}
		}
	}
}
