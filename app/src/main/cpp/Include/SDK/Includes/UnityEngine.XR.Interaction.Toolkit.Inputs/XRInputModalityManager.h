#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					class XRInputModalityManager : public BNM::UnityEngine::MonoBehaviour
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs", "XRInputModalityManager", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: UnityEngine.GameObject */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LeftHand() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeftHand");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.GameObject */
						void set_m_LeftHand(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LeftHand");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.GameObject */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RightHand() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RightHand");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.GameObject */
						void set_m_RightHand(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RightHand");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.GameObject */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LeftController() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeftController");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.GameObject */
						void set_m_LeftController(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LeftController");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.GameObject */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RightController() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RightController");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.GameObject */
						void set_m_RightController(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RightController");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Events.UnityEvent */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TrackedHandModeStarted() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TrackedHandModeStarted");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Events.UnityEvent */
						void set_m_TrackedHandModeStarted(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TrackedHandModeStarted");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Events.UnityEvent */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TrackedHandModeEnded() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TrackedHandModeEnded");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Events.UnityEvent */
						void set_m_TrackedHandModeEnded(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TrackedHandModeEnded");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Events.UnityEvent */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MotionControllerModeStarted() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MotionControllerModeStarted");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Events.UnityEvent */
						void set_m_MotionControllerModeStarted(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MotionControllerModeStarted");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Events.UnityEvent */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MotionControllerModeEnded() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MotionControllerModeEnded");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Events.UnityEvent */
						void set_m_MotionControllerModeEnded(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MotionControllerModeEnded");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.XRInputModalityManager/TrackedDeviceMonitor */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TrackedDeviceMonitor() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TrackedDeviceMonitor");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.XRInputModalityManager/TrackedDeviceMonitor */
						void set_m_TrackedDeviceMonitor(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TrackedDeviceMonitor");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.XRInputModalityManager/InputDeviceMonitor */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InputDeviceMonitor() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InputDeviceMonitor");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.XRInputModalityManager/InputDeviceMonitor */
						void set_m_InputDeviceMonitor(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InputDeviceMonitor");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableEnum`1<UnityEngine.XR.Interaction.Toolkit.Inputs.XRInputModalityManager/InputMode> */
						template <typename T = void* /*GENERICTYPE*/> static T s_CurrentInputMode() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_CurrentInputMode");
							return __bnm__field__();
						}
						/* @param value Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableEnum`1<UnityEngine.XR.Interaction.Toolkit.Inputs.XRInputModalityManager/InputMode> */
						static void set_s_CurrentInputMode(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_CurrentInputMode");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.XRInputModalityManager/InputMode */
						template <typename T = int> T m_LeftInputMode() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeftInputMode");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.XRInputModalityManager/InputMode */
						void set_m_LeftInputMode(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_LeftInputMode");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.XRInputModalityManager/InputMode */
						template <typename T = int> T m_RightInputMode() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RightInputMode");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.XRInputModalityManager/InputMode */
						void set_m_RightInputMode(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_RightInputMode");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: UnityEngine.GameObject */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftHand() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftHand", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_leftHand(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leftHand", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.GameObject */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightHand() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightHand", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_rightHand(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rightHand", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.GameObject */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftController() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftController", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_leftController(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leftController", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.GameObject */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightController() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightController", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_rightController(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rightController", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.Events.UnityEvent */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_trackedHandModeStarted() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trackedHandModeStarted", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_trackedHandModeStarted(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trackedHandModeStarted", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.Events.UnityEvent */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_trackedHandModeEnded() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trackedHandModeEnded", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_trackedHandModeEnded(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trackedHandModeEnded", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.Events.UnityEvent */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_motionControllerModeStarted() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_motionControllerModeStarted", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_motionControllerModeStarted(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_motionControllerModeStarted", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.Events.UnityEvent */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_motionControllerModeEnded() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_motionControllerModeEnded", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_motionControllerModeEnded(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_motionControllerModeEnded", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.IReadOnlyBindableVariable`1<UnityEngine.XR.Interaction.Toolkit.Inputs.XRInputModalityManager/InputMode> */
						template <typename T = void* /*GENERICTYPE*/> static T get_currentInputMode() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentInputMode", 0);
							return __bnm__method__();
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
						template <typename T = void> T Update() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T SubscribeHandSubsystem() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeHandSubsystem", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T UnsubscribeHandSubsystem() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeHandSubsystem", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T LogMissingHandSubsystem() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogMissingHandSubsystem", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T SetLeftMode(int inputMode) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLeftMode", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputMode);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T SetRightMode(int inputMode) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRightMode", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputMode);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnModeChanged(int oldInputMode, int newInputMode, int otherHandInputMode) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnModeChanged", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oldInputMode, newInputMode, otherHandInputMode);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T SafeSetActive(BNM::IL2CPP::Il2CppObject* gameObject, bool active) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SafeSetActive", 2);
							return __bnm__method__(gameObject, active);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T GetLeftHandIsTracked() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeftHandIsTracked", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T GetRightHandIsTracked() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRightHandIsTracked", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T UpdateLeftMode() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateLeftMode", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T UpdateRightMode() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateRightMode", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T UpdateMode(BNM::IL2CPP::Il2CppObject* controllerDevice, void* /*GENERICTYPE*/ setModeMethod) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMode", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controllerDevice, setModeMethod);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T UpdateMode_1(BNM::IL2CPP::Il2CppObject* controllerDevice, void* /*GENERICTYPE*/ setModeMethod) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMode", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controllerDevice, setModeMethod);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnDeviceChange(BNM::IL2CPP::Il2CppObject* device, int change) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeviceChange", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device, change);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnDeviceConnected(BNM::IL2CPP::Il2CppObject* device) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeviceConnected", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnDeviceDisconnected(BNM::IL2CPP::Il2CppObject* device) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeviceDisconnected", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnDeviceConfigChanged(BNM::IL2CPP::Il2CppObject* device) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeviceConfigChanged", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnControllerTrackingAcquired(BNM::IL2CPP::Il2CppObject* device) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnControllerTrackingAcquired", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnControllerTrackingAcquired_1(BNM::IL2CPP::Il2CppObject* device) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnControllerTrackingAcquired", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
						}
						
					};
				}
			}
		}
	}
}
