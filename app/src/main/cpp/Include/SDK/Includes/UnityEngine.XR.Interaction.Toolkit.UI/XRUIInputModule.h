#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace UI {
					class XRUIInputModule : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.UI", "XRUIInputModule", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.XRUIInputModule/ActiveInputMode */
						template <typename T = int> T m_ActiveInputMode() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActiveInputMode");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.XRUIInputModule/ActiveInputMode */
						void set_m_ActiveInputMode(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ActiveInputMode");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_MaxTrackedDeviceRaycastDistance() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxTrackedDeviceRaycastDistance");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_MaxTrackedDeviceRaycastDistance(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxTrackedDeviceRaycastDistance");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_EnableXRInput() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableXRInput");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_EnableXRInput(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableXRInput");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_EnableMouseInput() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableMouseInput");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_EnableMouseInput(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableMouseInput");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_EnableTouchInput() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableTouchInput");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_EnableTouchInput(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableTouchInput");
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
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_NavigateAction() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NavigateAction");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
						void set_m_NavigateAction(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_NavigateAction");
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
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_EnableBuiltinActionsAsFallback() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableBuiltinActionsAsFallback");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_EnableBuiltinActionsAsFallback(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableBuiltinActionsAsFallback");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_EnableGamepadInput() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableGamepadInput");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_EnableGamepadInput(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableGamepadInput");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_EnableJoystickInput() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableJoystickInput");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_EnableJoystickInput(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableJoystickInput");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T m_HorizontalAxis() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HorizontalAxis");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_m_HorizontalAxis(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_HorizontalAxis");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T m_VerticalAxis() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VerticalAxis");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_m_VerticalAxis(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_VerticalAxis");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T m_SubmitButton() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SubmitButton");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_m_SubmitButton(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_SubmitButton");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T m_CancelButton() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CancelButton");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_m_CancelButton(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_CancelButton");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T m_RollingPointerId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RollingPointerId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_m_RollingPointerId(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_RollingPointerId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_UseBuiltInInputSystemActions() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UseBuiltInInputSystemActions");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_UseBuiltInInputSystemActions(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UseBuiltInInputSystemActions");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.MouseModel */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MouseState() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MouseState");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.MouseModel */
						void set_m_MouseState(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MouseState");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.NavigationModel */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_NavigationState() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NavigationState");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.NavigationModel */
						void set_m_NavigationState(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_NavigationState");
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
						/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.UI.XRUIInputModule/RegisteredTouch> */
						template <typename T = void* /*GENERICTYPE*/> T m_RegisteredTouches() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RegisteredTouches");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.UI.XRUIInputModule/RegisteredTouch> */
						void set_m_RegisteredTouches(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RegisteredTouches");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.UI.XRUIInputModule/RegisteredInteractor> */
						template <typename T = void* /*GENERICTYPE*/> T m_RegisteredInteractors() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RegisteredInteractors");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.UI.XRUIInputModule/RegisteredInteractor> */
						void set_m_RegisteredInteractors(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RegisteredInteractors");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.UI.UIHoverEventArgs> */
						template <typename T = void* /*GENERICTYPE*/> T m_UIHoverEventArgs() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UIHoverEventArgs");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.UI.UIHoverEventArgs> */
						void set_m_UIHoverEventArgs(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_UIHoverEventArgs");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.XRUIInputModule/ActiveInputMode */
						template <typename T = int> T get_activeInputMode() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_activeInputMode", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_activeInputMode(int $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_activeInputMode", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_enableXRInput() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableXRInput", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_enableXRInput(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableXRInput", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_enableMouseInput() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableMouseInput", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_enableMouseInput(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableMouseInput", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_enableTouchInput() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableTouchInput", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_enableTouchInput(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableTouchInput", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_pointAction() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pointAction", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_pointAction(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pointAction", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftClickAction() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftClickAction", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_leftClickAction(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leftClickAction", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_middleClickAction() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_middleClickAction", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_middleClickAction(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_middleClickAction", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightClickAction() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightClickAction", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_rightClickAction(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rightClickAction", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_scrollWheelAction() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scrollWheelAction", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_scrollWheelAction(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scrollWheelAction", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_navigateAction() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_navigateAction", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_navigateAction(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_navigateAction", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_submitAction() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_submitAction", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_submitAction(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_submitAction", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_cancelAction() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cancelAction", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_cancelAction(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_cancelAction", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_enableBuiltinActionsAsFallback() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableBuiltinActionsAsFallback", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_enableBuiltinActionsAsFallback(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableBuiltinActionsAsFallback", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_enableGamepadInput() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableGamepadInput", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_enableGamepadInput(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableGamepadInput", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_enableJoystickInput() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableJoystickInput", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_enableJoystickInput(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableJoystickInput", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T get_horizontalAxis() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_horizontalAxis", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_horizontalAxis(BNM::Structures::Mono::String* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontalAxis", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T get_verticalAxis() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_verticalAxis", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_verticalAxis(BNM::Structures::Mono::String* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_verticalAxis", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T get_submitButton() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_submitButton", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_submitButton(BNM::Structures::Mono::String* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_submitButton", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T get_cancelButton() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cancelButton", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_cancelButton(BNM::Structures::Mono::String* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_cancelButton", 1);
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
						template <typename T = void> T RegisterInteractor(BNM::IL2CPP::Il2CppObject* interactor) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterInteractor", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T UnregisterInteractor(BNM::IL2CPP::Il2CppObject* interactor) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterInteractor", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.IUIInteractor */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T GetInteractor(int pointerId) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInteractor", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T GetTrackedDeviceModel(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject** model) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTrackedDeviceModel", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, model);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T DoProcess() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoProcess", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ProcessMouse() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessMouse", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T ProcessTouches() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessTouches", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ProcessNavigation() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessNavigation", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T InputActionReferencesAreSet() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InputActionReferencesAreSet", 0);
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
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T IsActionEnabled(BNM::IL2CPP::Il2CppObject* inputAction) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsActionEnabled", 1);
							return __bnm__method__(inputAction);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T EnableInputAction(BNM::IL2CPP::Il2CppObject* inputAction) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableInputAction", 1);
							return __bnm__method__(inputAction);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T DisableInputAction(BNM::IL2CPP::Il2CppObject* inputAction) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableInputAction", 1);
							return __bnm__method__(inputAction);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T SetInputAction(BNM::IL2CPP::Il2CppObject* inputAction, BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInputAction", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputAction, $value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_maxRaycastDistance() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxRaycastDistance", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_maxRaycastDistance(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxRaycastDistance", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						
					};
				}
			}
		}
	}
}
