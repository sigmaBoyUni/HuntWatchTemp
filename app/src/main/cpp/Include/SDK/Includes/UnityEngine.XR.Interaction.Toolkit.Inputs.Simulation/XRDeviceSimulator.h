#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					namespace Simulation {
						class XRDeviceSimulator : public BNM::UnityEngine::MonoBehaviour
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation", "XRDeviceSimulator", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: System.Single */
							template <typename T = float> static T k_CameraMaxXAngle() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_CameraMaxXAngle");
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							static void set_k_CameraMaxXAngle(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_CameraMaxXAngle");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Vector3 */
							template <typename T = BNM::Structures::Unity::Vector3> static T s_LeftDeviceDefaultInitialPosition() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_LeftDeviceDefaultInitialPosition");
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Vector3 */
							static void set_s_LeftDeviceDefaultInitialPosition(BNM::Structures::Unity::Vector3 value) {
								static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("s_LeftDeviceDefaultInitialPosition");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Vector3 */
							template <typename T = BNM::Structures::Unity::Vector3> static T s_RightDeviceDefaultInitialPosition() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_RightDeviceDefaultInitialPosition");
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Vector3 */
							static void set_s_RightDeviceDefaultInitialPosition(BNM::Structures::Unity::Vector3 value) {
								static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("s_RightDeviceDefaultInitialPosition");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionAsset */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DeviceSimulatorActionAsset() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceSimulatorActionAsset");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionAsset */
							void set_m_DeviceSimulatorActionAsset(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DeviceSimulatorActionAsset");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionAsset */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ControllerActionAsset() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControllerActionAsset");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionAsset */
							void set_m_ControllerActionAsset(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ControllerActionAsset");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_KeyboardXTranslateAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_KeyboardXTranslateAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_KeyboardXTranslateAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_KeyboardXTranslateAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_KeyboardYTranslateAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_KeyboardYTranslateAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_KeyboardYTranslateAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_KeyboardYTranslateAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_KeyboardZTranslateAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_KeyboardZTranslateAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_KeyboardZTranslateAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_KeyboardZTranslateAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ManipulateLeftAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ManipulateLeftAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_ManipulateLeftAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ManipulateLeftAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ManipulateRightAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ManipulateRightAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_ManipulateRightAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ManipulateRightAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ToggleManipulateLeftAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ToggleManipulateLeftAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_ToggleManipulateLeftAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ToggleManipulateLeftAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ToggleManipulateRightAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ToggleManipulateRightAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_ToggleManipulateRightAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ToggleManipulateRightAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ToggleManipulateBodyAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ToggleManipulateBodyAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_ToggleManipulateBodyAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ToggleManipulateBodyAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ManipulateHeadAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ManipulateHeadAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_ManipulateHeadAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ManipulateHeadAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HandControllerModeAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HandControllerModeAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_HandControllerModeAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HandControllerModeAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CycleDevicesAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CycleDevicesAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_CycleDevicesAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CycleDevicesAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_StopManipulationAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StopManipulationAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_StopManipulationAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_StopManipulationAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MouseDeltaAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MouseDeltaAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_MouseDeltaAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MouseDeltaAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MouseScrollAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MouseScrollAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_MouseScrollAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MouseScrollAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RotateModeOverrideAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RotateModeOverrideAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_RotateModeOverrideAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RotateModeOverrideAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ToggleMouseTransformationModeAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ToggleMouseTransformationModeAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_ToggleMouseTransformationModeAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ToggleMouseTransformationModeAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_NegateModeAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NegateModeAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_NegateModeAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_NegateModeAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_XConstraintAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_XConstraintAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_XConstraintAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_XConstraintAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_YConstraintAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_YConstraintAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_YConstraintAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_YConstraintAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ZConstraintAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ZConstraintAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_ZConstraintAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ZConstraintAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ResetAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ResetAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_ResetAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ResetAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ToggleCursorLockAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ToggleCursorLockAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_ToggleCursorLockAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ToggleCursorLockAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ToggleDevicePositionTargetAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ToggleDevicePositionTargetAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_ToggleDevicePositionTargetAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ToggleDevicePositionTargetAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TogglePrimary2DAxisTargetAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TogglePrimary2DAxisTargetAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_TogglePrimary2DAxisTargetAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TogglePrimary2DAxisTargetAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ToggleSecondary2DAxisTargetAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ToggleSecondary2DAxisTargetAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_ToggleSecondary2DAxisTargetAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ToggleSecondary2DAxisTargetAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Axis2DAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Axis2DAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_Axis2DAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Axis2DAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RestingHandAxis2DAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RestingHandAxis2DAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_RestingHandAxis2DAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RestingHandAxis2DAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_GripAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GripAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_GripAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_GripAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TriggerAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TriggerAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_TriggerAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TriggerAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PrimaryButtonAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PrimaryButtonAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_PrimaryButtonAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PrimaryButtonAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SecondaryButtonAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SecondaryButtonAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_SecondaryButtonAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SecondaryButtonAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MenuAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MenuAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_MenuAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MenuAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Primary2DAxisClickAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Primary2DAxisClickAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_Primary2DAxisClickAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Primary2DAxisClickAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Secondary2DAxisClickAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Secondary2DAxisClickAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_Secondary2DAxisClickAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Secondary2DAxisClickAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Primary2DAxisTouchAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Primary2DAxisTouchAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_Primary2DAxisTouchAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Primary2DAxisTouchAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Secondary2DAxisTouchAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Secondary2DAxisTouchAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_Secondary2DAxisTouchAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Secondary2DAxisTouchAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PrimaryTouchAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PrimaryTouchAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_PrimaryTouchAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PrimaryTouchAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SecondaryTouchAction() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SecondaryTouchAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_SecondaryTouchAction(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SecondaryTouchAction");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionAsset */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HandActionAsset() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HandActionAsset");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionAsset */
							void set_m_HandActionAsset(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HandActionAsset");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.Hands.HandExpressionCapture */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RestingHandExpressionCapture() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RestingHandExpressionCapture");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.Hands.HandExpressionCapture */
							void set_m_RestingHandExpressionCapture(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RestingHandExpressionCapture");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/SimulatedHandExpression> */
							template <typename T = void* /*GENERICTYPE*/> T m_SimulatedHandExpressions() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SimulatedHandExpressions");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/SimulatedHandExpression> */
							void set_m_SimulatedHandExpressions(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SimulatedHandExpressions");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Transform */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CameraTransform() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CameraTransform");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Transform */
							void set_m_CameraTransform(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CameraTransform");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/Space */
							template <typename T = int> T m_KeyboardTranslateSpace() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_KeyboardTranslateSpace");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/Space */
							void set_m_KeyboardTranslateSpace(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_KeyboardTranslateSpace");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/Space */
							template <typename T = int> T m_MouseTranslateSpace() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MouseTranslateSpace");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/Space */
							void set_m_MouseTranslateSpace(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MouseTranslateSpace");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_KeyboardXTranslateSpeed() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_KeyboardXTranslateSpeed");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_KeyboardXTranslateSpeed(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_KeyboardXTranslateSpeed");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_KeyboardYTranslateSpeed() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_KeyboardYTranslateSpeed");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_KeyboardYTranslateSpeed(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_KeyboardYTranslateSpeed");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_KeyboardZTranslateSpeed() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_KeyboardZTranslateSpeed");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_KeyboardZTranslateSpeed(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_KeyboardZTranslateSpeed");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_KeyboardBodyTranslateMultiplier() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_KeyboardBodyTranslateMultiplier");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_KeyboardBodyTranslateMultiplier(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_KeyboardBodyTranslateMultiplier");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_MouseXTranslateSensitivity() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MouseXTranslateSensitivity");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_MouseXTranslateSensitivity(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MouseXTranslateSensitivity");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_MouseYTranslateSensitivity() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MouseYTranslateSensitivity");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_MouseYTranslateSensitivity(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MouseYTranslateSensitivity");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_MouseScrollTranslateSensitivity() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MouseScrollTranslateSensitivity");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_MouseScrollTranslateSensitivity(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MouseScrollTranslateSensitivity");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_MouseXRotateSensitivity() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MouseXRotateSensitivity");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_MouseXRotateSensitivity(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MouseXRotateSensitivity");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_MouseYRotateSensitivity() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MouseYRotateSensitivity");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_MouseYRotateSensitivity(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MouseYRotateSensitivity");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_MouseScrollRotateSensitivity() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MouseScrollRotateSensitivity");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_MouseScrollRotateSensitivity(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MouseScrollRotateSensitivity");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_MouseYRotateInvert() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MouseYRotateInvert");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_MouseYRotateInvert(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_MouseYRotateInvert");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.CursorLockMode */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DesiredCursorLockMode() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DesiredCursorLockMode");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.CursorLockMode */
							void set_m_DesiredCursorLockMode(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DesiredCursorLockMode");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_RemoveOtherHMDDevices() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RemoveOtherHMDDevices");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_RemoveOtherHMDDevices(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_RemoveOtherHMDDevices");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_HandTrackingCapability() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HandTrackingCapability");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_HandTrackingCapability(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HandTrackingCapability");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.GameObject */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DeviceSimulatorUI() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceSimulatorUI");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.GameObject */
							void set_m_DeviceSimulatorUI(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DeviceSimulatorUI");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_GripAmount() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GripAmount");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_GripAmount(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_GripAmount");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_TriggerAmount() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TriggerAmount");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_TriggerAmount(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TriggerAmount");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_HMDIsTracked() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HMDIsTracked");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_HMDIsTracked(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HMDIsTracked");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.InputTrackingState */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HMDTrackingState() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HMDTrackingState");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.InputTrackingState */
							void set_m_HMDTrackingState(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HMDTrackingState");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_LeftControllerIsTracked() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeftControllerIsTracked");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_LeftControllerIsTracked(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_LeftControllerIsTracked");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.InputTrackingState */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LeftControllerTrackingState() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeftControllerTrackingState");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.InputTrackingState */
							void set_m_LeftControllerTrackingState(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LeftControllerTrackingState");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_RightControllerIsTracked() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RightControllerIsTracked");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_RightControllerIsTracked(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_RightControllerIsTracked");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.InputTrackingState */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RightControllerTrackingState() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RightControllerTrackingState");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.InputTrackingState */
							void set_m_RightControllerTrackingState(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RightControllerTrackingState");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_LeftHandIsTracked() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeftHandIsTracked");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_LeftHandIsTracked(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_LeftHandIsTracked");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_RightHandIsTracked() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RightHandIsTracked");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_RightHandIsTracked(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_RightHandIsTracked");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/TransformationMode */
							template <typename T = int> T $mouseTransformationMode$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$mouseTransformationMode$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/TransformationMode */
							void set_$mouseTransformationMode$(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$mouseTransformationMode$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T $negateMode$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$negateMode$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_$negateMode$(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$negateMode$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/Axis2DTargets */
							template <typename T = int> T $axis2DTargets$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$axis2DTargets$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/Axis2DTargets */
							void set_$axis2DTargets$(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$axis2DTargets$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator */
							template <typename T = UnityEngine::XR::Interaction::Toolkit::Inputs::Simulation::XRDeviceSimulator*> static T $instance$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$instance$");
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator */
							static void set_$instance$(UnityEngine::XR::Interaction::Toolkit::Inputs::Simulation::XRDeviceSimulator* value) {
								static BNM::Field<UnityEngine::XR::Interaction::Toolkit::Inputs::Simulation::XRDeviceSimulator*> __bnm__field__ = StaticClass().GetField("$instance$");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/TargetedDevices */
							template <typename T = int> T m_TargetedDeviceInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TargetedDeviceInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/TargetedDevices */
							void set_m_TargetedDeviceInput(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_TargetedDeviceInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/DeviceMode */
							template <typename T = int> T m_DeviceMode() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceMode");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/DeviceMode */
							void set_m_DeviceMode(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_DeviceMode");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_DeviceModeDirty() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceModeDirty");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_DeviceModeDirty(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DeviceModeDirty");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_StartedDeviceModeChange() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartedDeviceModeChange");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_StartedDeviceModeChange(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_StartedDeviceModeChange");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.ValueTuple`2<UnityEngine.Transform,UnityEngine.Camera> */
							template <typename T = void* /*GENERICTYPE*/> T m_CachedCamera() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CachedCamera");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.ValueTuple`2<UnityEngine.Transform,UnityEngine.Camera> */
							void set_m_CachedCamera(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CachedCamera");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_KeyboardXTranslateInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_KeyboardXTranslateInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_KeyboardXTranslateInput(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_KeyboardXTranslateInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_KeyboardYTranslateInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_KeyboardYTranslateInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_KeyboardYTranslateInput(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_KeyboardYTranslateInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_KeyboardZTranslateInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_KeyboardZTranslateInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_KeyboardZTranslateInput(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_KeyboardZTranslateInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Vector2 */
							template <typename T = BNM::Structures::Unity::Vector2> T m_MouseDeltaInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MouseDeltaInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Vector2 */
							void set_m_MouseDeltaInput(BNM::Structures::Unity::Vector2 value) {
								static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_MouseDeltaInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Vector2 */
							template <typename T = BNM::Structures::Unity::Vector2> T m_MouseScrollInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MouseScrollInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Vector2 */
							void set_m_MouseScrollInput(BNM::Structures::Unity::Vector2 value) {
								static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_MouseScrollInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_RotateModeOverrideInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RotateModeOverrideInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_RotateModeOverrideInput(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_RotateModeOverrideInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_XConstraintInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_XConstraintInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_XConstraintInput(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_XConstraintInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_YConstraintInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_YConstraintInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_YConstraintInput(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_YConstraintInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_ZConstraintInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ZConstraintInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_ZConstraintInput(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ZConstraintInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_ResetInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ResetInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_ResetInput(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ResetInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Vector2 */
							template <typename T = BNM::Structures::Unity::Vector2> T m_Axis2DInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Axis2DInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Vector2 */
							void set_m_Axis2DInput(BNM::Structures::Unity::Vector2 value) {
								static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_Axis2DInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Vector2 */
							template <typename T = BNM::Structures::Unity::Vector2> T m_RestingHandAxis2DInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RestingHandAxis2DInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Vector2 */
							void set_m_RestingHandAxis2DInput(BNM::Structures::Unity::Vector2 value) {
								static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_RestingHandAxis2DInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_GripInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GripInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_GripInput(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_GripInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_TriggerInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TriggerInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_TriggerInput(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_TriggerInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_PrimaryButtonInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PrimaryButtonInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_PrimaryButtonInput(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PrimaryButtonInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_SecondaryButtonInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SecondaryButtonInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_SecondaryButtonInput(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SecondaryButtonInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_MenuInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MenuInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_MenuInput(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_MenuInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_Primary2DAxisClickInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Primary2DAxisClickInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_Primary2DAxisClickInput(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Primary2DAxisClickInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_Secondary2DAxisClickInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Secondary2DAxisClickInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_Secondary2DAxisClickInput(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Secondary2DAxisClickInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_Primary2DAxisTouchInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Primary2DAxisTouchInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_Primary2DAxisTouchInput(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Primary2DAxisTouchInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_Secondary2DAxisTouchInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Secondary2DAxisTouchInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_Secondary2DAxisTouchInput(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Secondary2DAxisTouchInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_PrimaryTouchInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PrimaryTouchInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_PrimaryTouchInput(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PrimaryTouchInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_SecondaryTouchInput() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SecondaryTouchInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_SecondaryTouchInput(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SecondaryTouchInput");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_ManipulatedRestingHandAxis2D() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ManipulatedRestingHandAxis2D");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_ManipulatedRestingHandAxis2D(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ManipulatedRestingHandAxis2D");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Vector3 */
							template <typename T = BNM::Structures::Unity::Vector3> T m_LeftControllerEuler() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeftControllerEuler");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Vector3 */
							void set_m_LeftControllerEuler(BNM::Structures::Unity::Vector3 value) {
								static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_LeftControllerEuler");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Vector3 */
							template <typename T = BNM::Structures::Unity::Vector3> T m_RightControllerEuler() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RightControllerEuler");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Vector3 */
							void set_m_RightControllerEuler(BNM::Structures::Unity::Vector3 value) {
								static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_RightControllerEuler");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Vector3 */
							template <typename T = BNM::Structures::Unity::Vector3> T m_CenterEyeEuler() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CenterEyeEuler");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Vector3 */
							void set_m_CenterEyeEuler(BNM::Structures::Unity::Vector3 value) {
								static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_CenterEyeEuler");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRSimulatedHMDState */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HMDState() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HMDState");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRSimulatedHMDState */
							void set_m_HMDState(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HMDState");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRSimulatedControllerState */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LeftControllerState() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeftControllerState");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRSimulatedControllerState */
							void set_m_LeftControllerState(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LeftControllerState");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRSimulatedControllerState */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RightControllerState() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RightControllerState");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRSimulatedControllerState */
							void set_m_RightControllerState(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RightControllerState");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRSimulatedHMD */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HMDDevice() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HMDDevice");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRSimulatedHMD */
							void set_m_HMDDevice(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HMDDevice");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRSimulatedController */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LeftControllerDevice() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeftControllerDevice");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRSimulatedController */
							void set_m_LeftControllerDevice(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LeftControllerDevice");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRSimulatedController */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RightControllerDevice() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RightControllerDevice");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRSimulatedController */
							void set_m_RightControllerDevice(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RightControllerDevice");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_OnInputDeviceChangeSubscribed() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnInputDeviceChangeSubscribed");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_OnInputDeviceChangeSubscribed(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_OnInputDeviceChangeSubscribed");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.Hands.XRSimulatedHandState */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LeftHandState() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeftHandState");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.Hands.XRSimulatedHandState */
							void set_m_LeftHandState(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LeftHandState");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.Hands.XRSimulatedHandState */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RightHandState() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RightHandState");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.Hands.XRSimulatedHandState */
							void set_m_RightHandState(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RightHandState");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionAsset */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_deviceSimulatorActionAsset() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deviceSimulatorActionAsset", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_deviceSimulatorActionAsset(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_deviceSimulatorActionAsset", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionAsset */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_controllerActionAsset() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_controllerActionAsset", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_controllerActionAsset(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_controllerActionAsset", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_keyboardXTranslateAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_keyboardXTranslateAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_keyboardXTranslateAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_keyboardXTranslateAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_keyboardYTranslateAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_keyboardYTranslateAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_keyboardYTranslateAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_keyboardYTranslateAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_keyboardZTranslateAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_keyboardZTranslateAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_keyboardZTranslateAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_keyboardZTranslateAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_manipulateLeftAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_manipulateLeftAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_manipulateLeftAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_manipulateLeftAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_manipulateRightAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_manipulateRightAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_manipulateRightAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_manipulateRightAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_toggleManipulateLeftAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_toggleManipulateLeftAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_toggleManipulateLeftAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_toggleManipulateLeftAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_toggleManipulateRightAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_toggleManipulateRightAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_toggleManipulateRightAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_toggleManipulateRightAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_toggleManipulateBodyAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_toggleManipulateBodyAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_toggleManipulateBodyAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_toggleManipulateBodyAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_manipulateHeadAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_manipulateHeadAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_manipulateHeadAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_manipulateHeadAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_handControllerModeAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_handControllerModeAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_handControllerModeAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_handControllerModeAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_cycleDevicesAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cycleDevicesAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_cycleDevicesAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_cycleDevicesAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_stopManipulationAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_stopManipulationAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_stopManipulationAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_stopManipulationAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_mouseDeltaAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mouseDeltaAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_mouseDeltaAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mouseDeltaAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_mouseScrollAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mouseScrollAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_mouseScrollAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mouseScrollAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rotateModeOverrideAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rotateModeOverrideAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_rotateModeOverrideAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rotateModeOverrideAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_toggleMouseTransformationModeAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_toggleMouseTransformationModeAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_toggleMouseTransformationModeAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_toggleMouseTransformationModeAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_negateModeAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_negateModeAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_negateModeAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_negateModeAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_xConstraintAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_xConstraintAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_xConstraintAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_xConstraintAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_yConstraintAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_yConstraintAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_yConstraintAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_yConstraintAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_zConstraintAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_zConstraintAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_zConstraintAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_zConstraintAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_resetAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_resetAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_resetAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_resetAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_toggleCursorLockAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_toggleCursorLockAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_toggleCursorLockAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_toggleCursorLockAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_toggleDevicePositionTargetAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_toggleDevicePositionTargetAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_toggleDevicePositionTargetAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_toggleDevicePositionTargetAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_togglePrimary2DAxisTargetAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_togglePrimary2DAxisTargetAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_togglePrimary2DAxisTargetAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_togglePrimary2DAxisTargetAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_toggleSecondary2DAxisTargetAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_toggleSecondary2DAxisTargetAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_toggleSecondary2DAxisTargetAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_toggleSecondary2DAxisTargetAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_axis2DAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_axis2DAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_axis2DAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_axis2DAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_restingHandAxis2DAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_restingHandAxis2DAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_restingHandAxis2DAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_restingHandAxis2DAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_gripAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gripAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_gripAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_gripAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_triggerAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_triggerAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_triggerAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_triggerAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_primaryButtonAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_primaryButtonAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_primaryButtonAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_primaryButtonAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_secondaryButtonAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_secondaryButtonAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_secondaryButtonAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_secondaryButtonAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_menuAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_menuAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_menuAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_menuAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_primary2DAxisClickAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_primary2DAxisClickAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_primary2DAxisClickAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_primary2DAxisClickAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_secondary2DAxisClickAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_secondary2DAxisClickAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_secondary2DAxisClickAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_secondary2DAxisClickAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_primary2DAxisTouchAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_primary2DAxisTouchAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_primary2DAxisTouchAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_primary2DAxisTouchAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_secondary2DAxisTouchAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_secondary2DAxisTouchAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_secondary2DAxisTouchAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_secondary2DAxisTouchAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_primaryTouchAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_primaryTouchAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_primaryTouchAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_primaryTouchAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_secondaryTouchAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_secondaryTouchAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_secondaryTouchAction(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_secondaryTouchAction", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionAsset */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_handActionAsset() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_handActionAsset", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_handActionAsset(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_handActionAsset", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/SimulatedHandExpression> */
							template <typename T = void* /*GENERICTYPE*/> T get_simulatedHandExpressions() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_simulatedHandExpressions", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: UnityEngine.Transform */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_cameraTransform() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cameraTransform", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_cameraTransform(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_cameraTransform", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/Space */
							template <typename T = int> T get_keyboardTranslateSpace() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_keyboardTranslateSpace", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_keyboardTranslateSpace(int $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_keyboardTranslateSpace", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/Space */
							template <typename T = int> T get_mouseTranslateSpace() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mouseTranslateSpace", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_mouseTranslateSpace(int $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mouseTranslateSpace", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_keyboardXTranslateSpeed() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_keyboardXTranslateSpeed", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_keyboardXTranslateSpeed(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_keyboardXTranslateSpeed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_keyboardYTranslateSpeed() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_keyboardYTranslateSpeed", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_keyboardYTranslateSpeed(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_keyboardYTranslateSpeed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_keyboardZTranslateSpeed() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_keyboardZTranslateSpeed", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_keyboardZTranslateSpeed(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_keyboardZTranslateSpeed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_keyboardBodyTranslateMultiplier() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_keyboardBodyTranslateMultiplier", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_keyboardBodyTranslateMultiplier(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_keyboardBodyTranslateMultiplier", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_mouseXTranslateSensitivity() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mouseXTranslateSensitivity", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_mouseXTranslateSensitivity(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mouseXTranslateSensitivity", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_mouseYTranslateSensitivity() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mouseYTranslateSensitivity", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_mouseYTranslateSensitivity(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mouseYTranslateSensitivity", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_mouseScrollTranslateSensitivity() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mouseScrollTranslateSensitivity", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_mouseScrollTranslateSensitivity(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mouseScrollTranslateSensitivity", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_mouseXRotateSensitivity() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mouseXRotateSensitivity", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_mouseXRotateSensitivity(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mouseXRotateSensitivity", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_mouseYRotateSensitivity() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mouseYRotateSensitivity", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_mouseYRotateSensitivity(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mouseYRotateSensitivity", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_mouseScrollRotateSensitivity() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mouseScrollRotateSensitivity", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_mouseScrollRotateSensitivity(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mouseScrollRotateSensitivity", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_mouseYRotateInvert() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mouseYRotateInvert", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_mouseYRotateInvert(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mouseYRotateInvert", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.CursorLockMode */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_desiredCursorLockMode() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_desiredCursorLockMode", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_desiredCursorLockMode(int $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_desiredCursorLockMode", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_removeOtherHMDDevices() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_removeOtherHMDDevices", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_removeOtherHMDDevices(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_removeOtherHMDDevices", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_handTrackingCapability() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_handTrackingCapability", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_handTrackingCapability(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_handTrackingCapability", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.GameObject */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_deviceSimulatorUI() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deviceSimulatorUI", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_deviceSimulatorUI(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_deviceSimulatorUI", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_gripAmount() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gripAmount", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_gripAmount(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_gripAmount", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_triggerAmount() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_triggerAmount", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_triggerAmount(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_triggerAmount", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_hmdIsTracked() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hmdIsTracked", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_hmdIsTracked(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hmdIsTracked", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.XR.InputTrackingState */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_hmdTrackingState() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hmdTrackingState", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_hmdTrackingState(BNM::Types::uint $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hmdTrackingState", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_leftControllerIsTracked() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftControllerIsTracked", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_leftControllerIsTracked(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leftControllerIsTracked", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.XR.InputTrackingState */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftControllerTrackingState() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftControllerTrackingState", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_leftControllerTrackingState(BNM::Types::uint $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leftControllerTrackingState", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_rightControllerIsTracked() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightControllerIsTracked", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_rightControllerIsTracked(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rightControllerIsTracked", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.XR.InputTrackingState */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightControllerTrackingState() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightControllerTrackingState", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_rightControllerTrackingState(BNM::Types::uint $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rightControllerTrackingState", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_leftHandIsTracked() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftHandIsTracked", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_leftHandIsTracked(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leftHandIsTracked", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_rightHandIsTracked() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightHandIsTracked", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_rightHandIsTracked(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rightHandIsTracked", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/TransformationMode */
							template <typename T = int> T get_mouseTransformationMode() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mouseTransformationMode", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_mouseTransformationMode(int $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mouseTransformationMode", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_negateMode() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_negateMode", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_negateMode(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_negateMode", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/Axis2DTargets */
							template <typename T = int> T get_axis2DTargets() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_axis2DTargets", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_axis2DTargets(int $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_axis2DTargets", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_manipulatingLeftDevice() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_manipulatingLeftDevice", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_manipulatingRightDevice() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_manipulatingRightDevice", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_manipulatingLeftController() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_manipulatingLeftController", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_manipulatingRightController() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_manipulatingRightController", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_manipulatingLeftHand() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_manipulatingLeftHand", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_manipulatingRightHand() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_manipulatingRightHand", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_manipulatingFPS() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_manipulatingFPS", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator */
							template <typename T = UnityEngine::XR::Interaction::Toolkit::Inputs::Simulation::XRDeviceSimulator*> static T get_instance() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instance", 0);
								return __bnm__method__();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T set_instance(UnityEngine::XR::Interaction::Toolkit::Inputs::Simulation::XRDeviceSimulator* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_instance", 1);
								return __bnm__method__($value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/TargetedDevices */
							template <typename T = int> T get_targetedDeviceInput() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetedDeviceInput", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_targetedDeviceInput(int $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_targetedDeviceInput", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/DeviceMode */
							template <typename T = int> T get_deviceMode() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deviceMode", 0);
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
							template <typename T = void> T Update() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T InitializeHandSubsystem() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeHandSubsystem", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T FindCameraTransform() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindCameraTransform", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T ProcessPoseInput() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessPoseInput", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T ProcessControlInput() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessControlInput", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T ApplyHandState() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyHandState", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T ToggleHandExpression(BNM::IL2CPP::Il2CppObject* simulatedExpression) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToggleHandExpression", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](simulatedExpression);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T ProcessAxis2DControlInput() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessAxis2DControlInput", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T ProcessButtonControlInput(BNM::IL2CPP::Il2CppObject* controllerState) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessButtonControlInput", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controllerState);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T ProcessAnalogButtonControlInput(BNM::IL2CPP::Il2CppObject* controllerState) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessAnalogButtonControlInput", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controllerState);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T AddDevices() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDevices", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T AddControllerDevices() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddControllerDevices", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T RemoveDevices() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveDevices", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T RemoveControllerDevices() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveControllerDevices", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnInputDeviceChange(BNM::IL2CPP::Il2CppObject* device, int change) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInputDeviceChange", 2);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device, change);
							}
							/* @brief Orig Type: UnityEngine.Vector3 */
							template <typename T = BNM::Structures::Unity::Vector3> T GetResetScale() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResetScale", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T GetAxes(int translateSpace, BNM::IL2CPP::Il2CppObject* cameraTransform, BNM::IL2CPP::Il2CppObject** right, BNM::IL2CPP::Il2CppObject** up, BNM::IL2CPP::Il2CppObject** forward) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAxes", 5);
								return __bnm__method__(translateSpace, cameraTransform, right, up, forward);
							}
							/* @brief Orig Type: UnityEngine.Quaternion */
							template <typename T = BNM::Structures::Unity::Quaternion> static T GetDeltaRotation(int translateSpace, BNM::IL2CPP::Il2CppObject* state, BNM::IL2CPP::Il2CppObject* inverseCameraParentRotation) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDeltaRotation", 3);
								return __bnm__method__(translateSpace, state, inverseCameraParentRotation);
							}
							/* @brief Orig Type: UnityEngine.Quaternion */
							template <typename T = BNM::Structures::Unity::Quaternion> static T GetDeltaRotation_1(int translateSpace, BNM::IL2CPP::Il2CppObject* state, BNM::IL2CPP::Il2CppObject* inverseCameraParentRotation) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDeltaRotation", 3);
								return __bnm__method__(translateSpace, state, inverseCameraParentRotation);
							}
							/* @brief Orig Type: UnityEngine.Quaternion */
							template <typename T = BNM::Structures::Unity::Quaternion> static T GetDeltaRotation_2(int translateSpace, BNM::IL2CPP::Il2CppObject* state, BNM::IL2CPP::Il2CppObject* inverseCameraParentRotation) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDeltaRotation", 3);
								return __bnm__method__(translateSpace, state, inverseCameraParentRotation);
							}
							/* @brief Orig Type: UnityEngine.Quaternion */
							template <typename T = BNM::Structures::Unity::Quaternion> static T GetDeltaRotation_3(int translateSpace, BNM::Structures::Unity::Quaternion rotation, BNM::IL2CPP::Il2CppObject* inverseCameraParentRotation) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDeltaRotation", 3);
								return __bnm__method__(translateSpace, rotation, inverseCameraParentRotation);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T Subscribe(BNM::IL2CPP::Il2CppObject* reference, void* /*GENERICTYPE*/ performed, void* /*GENERICTYPE*/ canceled) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subscribe", 3);
								return __bnm__method__(reference, performed, canceled);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T Unsubscribe(BNM::IL2CPP::Il2CppObject* reference, void* /*GENERICTYPE*/ performed, void* /*GENERICTYPE*/ canceled) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unsubscribe", 3);
								return __bnm__method__(reference, performed, canceled);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/TransformationMode */
							template <typename T = int> static T Negate(int mode) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Negate", 1);
								return __bnm__method__(mode);
							}
							/* @brief Orig Type: UnityEngine.CursorLockMode */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T Negate_1(int mode) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Negate", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mode);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.XRDeviceSimulator/DeviceMode */
							template <typename T = int> static T Negate_2(int mode) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Negate", 1);
								return __bnm__method__(mode);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeKeyboardXTranslateAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeKeyboardXTranslateAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeKeyboardXTranslateAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeKeyboardXTranslateAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeKeyboardYTranslateAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeKeyboardYTranslateAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeKeyboardYTranslateAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeKeyboardYTranslateAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeKeyboardZTranslateAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeKeyboardZTranslateAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeKeyboardZTranslateAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeKeyboardZTranslateAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeManipulateLeftAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeManipulateLeftAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeManipulateLeftAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeManipulateLeftAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeManipulateRightAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeManipulateRightAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeManipulateRightAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeManipulateRightAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeToggleManipulateLeftAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeToggleManipulateLeftAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeToggleManipulateLeftAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeToggleManipulateLeftAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeToggleManipulateRightAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeToggleManipulateRightAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeToggleManipulateRightAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeToggleManipulateRightAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeToggleManipulateBodyAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeToggleManipulateBodyAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeToggleManipulateBodyAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeToggleManipulateBodyAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeManipulateHeadAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeManipulateHeadAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeManipulateHeadAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeManipulateHeadAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeHandControllerModeAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeHandControllerModeAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeHandControllerModeAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeHandControllerModeAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeCycleDevicesAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeCycleDevicesAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeCycleDevicesAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeCycleDevicesAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeStopManipulationAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeStopManipulationAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeStopManipulationAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeStopManipulationAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeMouseDeltaAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeMouseDeltaAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeMouseDeltaAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeMouseDeltaAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeMouseScrollAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeMouseScrollAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeMouseScrollAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeMouseScrollAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeRotateModeOverrideAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeRotateModeOverrideAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeRotateModeOverrideAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeRotateModeOverrideAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeToggleMouseTransformationModeAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeToggleMouseTransformationModeAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeToggleMouseTransformationModeAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeToggleMouseTransformationModeAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeNegateModeAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeNegateModeAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeNegateModeAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeNegateModeAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeXConstraintAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeXConstraintAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeXConstraintAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeXConstraintAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeYConstraintAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeYConstraintAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeYConstraintAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeYConstraintAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeZConstraintAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeZConstraintAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeZConstraintAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeZConstraintAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeResetAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeResetAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeResetAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeResetAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeToggleCursorLockAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeToggleCursorLockAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeToggleCursorLockAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeToggleCursorLockAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeToggleDevicePositionTargetAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeToggleDevicePositionTargetAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeToggleDevicePositionTargetAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeToggleDevicePositionTargetAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeTogglePrimary2DAxisTargetAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeTogglePrimary2DAxisTargetAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeTogglePrimary2DAxisTargetAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeTogglePrimary2DAxisTargetAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeToggleSecondary2DAxisTargetAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeToggleSecondary2DAxisTargetAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeToggleSecondary2DAxisTargetAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeToggleSecondary2DAxisTargetAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeAxis2DAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeAxis2DAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeAxis2DAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeAxis2DAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeRestingHandAxis2DAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeRestingHandAxis2DAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeRestingHandAxis2DAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeRestingHandAxis2DAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeGripAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeGripAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeGripAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeGripAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeTriggerAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeTriggerAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeTriggerAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeTriggerAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribePrimaryButtonAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribePrimaryButtonAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribePrimaryButtonAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribePrimaryButtonAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeSecondaryButtonAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeSecondaryButtonAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeSecondaryButtonAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeSecondaryButtonAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeMenuAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeMenuAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeMenuAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeMenuAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribePrimary2DAxisClickAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribePrimary2DAxisClickAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribePrimary2DAxisClickAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribePrimary2DAxisClickAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeSecondary2DAxisClickAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeSecondary2DAxisClickAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeSecondary2DAxisClickAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeSecondary2DAxisClickAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribePrimary2DAxisTouchAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribePrimary2DAxisTouchAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribePrimary2DAxisTouchAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribePrimary2DAxisTouchAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeSecondary2DAxisTouchAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeSecondary2DAxisTouchAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeSecondary2DAxisTouchAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeSecondary2DAxisTouchAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribePrimaryTouchAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribePrimaryTouchAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribePrimaryTouchAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribePrimaryTouchAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SubscribeSecondaryTouchAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeSecondaryTouchAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UnsubscribeSecondaryTouchAction() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeSecondaryTouchAction", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnKeyboardXTranslatePerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnKeyboardXTranslatePerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnKeyboardXTranslateCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnKeyboardXTranslateCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnKeyboardYTranslatePerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnKeyboardYTranslatePerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnKeyboardYTranslateCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnKeyboardYTranslateCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnKeyboardZTranslatePerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnKeyboardZTranslatePerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnKeyboardZTranslateCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnKeyboardZTranslateCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnManipulateLeftPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnManipulateLeftPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnManipulateLeftCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnManipulateLeftCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnManipulateRightPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnManipulateRightPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnManipulateRightCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnManipulateRightCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnToggleManipulateLeftPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnToggleManipulateLeftPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnToggleManipulateRightPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnToggleManipulateRightPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnToggleManipulateBodyPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnToggleManipulateBodyPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnManipulateHeadPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnManipulateHeadPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnManipulateHeadCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnManipulateHeadCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnHandControllerModePerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHandControllerModePerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnCycleDevicesPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCycleDevicesPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnStopManipulationPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStopManipulationPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnMouseDeltaPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMouseDeltaPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnMouseDeltaCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMouseDeltaCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnMouseScrollPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMouseScrollPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnMouseScrollCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMouseScrollCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnRotateModeOverridePerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRotateModeOverridePerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnRotateModeOverrideCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRotateModeOverrideCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnToggleMouseTransformationModePerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnToggleMouseTransformationModePerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnNegateModePerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnNegateModePerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnNegateModeCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnNegateModeCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnXConstraintPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnXConstraintPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnXConstraintCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnXConstraintCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnYConstraintPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnYConstraintPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnYConstraintCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnYConstraintCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnZConstraintPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnZConstraintPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnZConstraintCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnZConstraintCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnResetPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnResetPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnResetCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnResetCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnToggleCursorLockPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnToggleCursorLockPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnToggleDevicePositionTargetPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnToggleDevicePositionTargetPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnTogglePrimary2DAxisTargetPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTogglePrimary2DAxisTargetPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnToggleSecondary2DAxisTargetPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnToggleSecondary2DAxisTargetPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnAxis2DPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAxis2DPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnAxis2DCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAxis2DCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnRestingHandAxis2DPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRestingHandAxis2DPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnRestingHandAxis2DCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRestingHandAxis2DCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnGripPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGripPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnGripCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGripCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnTriggerPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTriggerPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnTriggerCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTriggerCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnPrimaryButtonPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPrimaryButtonPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnPrimaryButtonCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPrimaryButtonCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnSecondaryButtonPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSecondaryButtonPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnSecondaryButtonCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSecondaryButtonCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnMenuPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMenuPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnMenuCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMenuCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnPrimary2DAxisClickPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPrimary2DAxisClickPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnPrimary2DAxisClickCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPrimary2DAxisClickCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnSecondary2DAxisClickPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSecondary2DAxisClickPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnSecondary2DAxisClickCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSecondary2DAxisClickCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnPrimary2DAxisTouchPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPrimary2DAxisTouchPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnPrimary2DAxisTouchCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPrimary2DAxisTouchCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnSecondary2DAxisTouchPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSecondary2DAxisTouchPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnSecondary2DAxisTouchCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSecondary2DAxisTouchCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnPrimaryTouchPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPrimaryTouchPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnPrimaryTouchCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPrimaryTouchCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnSecondaryTouchPerformed(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSecondaryTouchPerformed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnSecondaryTouchCanceled(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSecondaryTouchCanceled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
							template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetInputAction(BNM::IL2CPP::Il2CppObject* actionReference) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInputAction", 1);
								return __bnm__method__(actionReference);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> static T TryExecuteCommand(void* /*POINTER*/ commandPtr, BNM::IL2CPP::Il2CppObject** result) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryExecuteCommand", 2);
								return __bnm__method__(commandPtr, result);
							}
							
						};
					}
				}
			}
		}
	}
}
