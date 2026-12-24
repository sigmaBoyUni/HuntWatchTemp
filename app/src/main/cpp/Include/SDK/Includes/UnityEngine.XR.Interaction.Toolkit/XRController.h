#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRController : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRController", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.XR.XRNode */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ControllerNode() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControllerNode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.XRNode */
					void set_m_ControllerNode(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ControllerNode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.XRNode */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InputDeviceControllerNode() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InputDeviceControllerNode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.XRNode */
					void set_m_InputDeviceControllerNode(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InputDeviceControllerNode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Button */
					template <typename T = int> T m_SelectUsage() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectUsage");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Button */
					void set_m_SelectUsage(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_SelectUsage");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Button */
					template <typename T = int> T m_ActivateUsage() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActivateUsage");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Button */
					void set_m_ActivateUsage(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ActivateUsage");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Button */
					template <typename T = int> T m_UIPressUsage() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UIPressUsage");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Button */
					void set_m_UIPressUsage(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_UIPressUsage");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_AxisToPressThreshold() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AxisToPressThreshold");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_AxisToPressThreshold(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_AxisToPressThreshold");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Button */
					template <typename T = int> T m_RotateAnchorLeft() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RotateAnchorLeft");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Button */
					void set_m_RotateAnchorLeft(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_RotateAnchorLeft");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Button */
					template <typename T = int> T m_RotateAnchorRight() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RotateAnchorRight");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Button */
					void set_m_RotateAnchorRight(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_RotateAnchorRight");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Button */
					template <typename T = int> T m_MoveObjectIn() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MoveObjectIn");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Button */
					void set_m_MoveObjectIn(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MoveObjectIn");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Button */
					template <typename T = int> T m_MoveObjectOut() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MoveObjectOut");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Button */
					void set_m_MoveObjectOut(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MoveObjectOut");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Axis2D */
					template <typename T = int> T m_DirectionalAnchorRotation() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DirectionalAnchorRotation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Axis2D */
					void set_m_DirectionalAnchorRotation(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_DirectionalAnchorRotation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Experimental.XR.Interaction.BasePoseProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PoseProvider() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PoseProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Experimental.XR.Interaction.BasePoseProvider */
					void set_m_PoseProvider(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PoseProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.InputDevice */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InputDevice() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InputDevice");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.InputDevice */
					void set_m_InputDevice(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InputDevice");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.XR.XRNode */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_controllerNode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_controllerNode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_controllerNode(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_controllerNode", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Button */
					template <typename T = int> T get_selectUsage() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectUsage", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_selectUsage(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selectUsage", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Button */
					template <typename T = int> T get_activateUsage() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_activateUsage", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_activateUsage(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_activateUsage", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Button */
					template <typename T = int> T get_uiPressUsage() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uiPressUsage", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_uiPressUsage(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uiPressUsage", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_axisToPressThreshold() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_axisToPressThreshold", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_axisToPressThreshold(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_axisToPressThreshold", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Button */
					template <typename T = int> T get_rotateObjectLeft() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rotateObjectLeft", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_rotateObjectLeft(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rotateObjectLeft", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Button */
					template <typename T = int> T get_rotateObjectRight() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rotateObjectRight", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_rotateObjectRight(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rotateObjectRight", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Button */
					template <typename T = int> T get_moveObjectIn() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_moveObjectIn", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_moveObjectIn(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_moveObjectIn", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Button */
					template <typename T = int> T get_moveObjectOut() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_moveObjectOut", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_moveObjectOut(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_moveObjectOut", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/Axis2D */
					template <typename T = int> T get_directionalAnchorRotation() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_directionalAnchorRotation", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_directionalAnchorRotation(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_directionalAnchorRotation", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Experimental.XR.Interaction.BasePoseProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_poseProvider() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_poseProvider", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_poseProvider(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_poseProvider", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.InputDevice */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_inputDevice() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_inputDevice", 0);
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
					template <typename T = bool> T IsPressed(int button) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPressed", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](button);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T ReadValue(int button) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](button);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T SendHapticImpulse(float amplitude, float duration) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendHapticImpulse", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](amplitude, duration);
					}
					
				};
			}
		}
	}
}
