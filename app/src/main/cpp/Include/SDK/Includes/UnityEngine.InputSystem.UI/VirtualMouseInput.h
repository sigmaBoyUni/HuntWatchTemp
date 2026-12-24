#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace UI {
			class VirtualMouseInput : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.UI", "VirtualMouseInput", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.UI.VirtualMouseInput/CursorMode */
				template <typename T = int> T m_CursorMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CursorMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.UI.VirtualMouseInput/CursorMode */
				void set_m_CursorMode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CursorMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UI.Graphic */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CursorGraphic() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CursorGraphic");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UI.Graphic */
				void set_m_CursorGraphic(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CursorGraphic");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.RectTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CursorTransform() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CursorTransform");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.RectTransform */
				void set_m_CursorTransform(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CursorTransform");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_CursorSpeed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CursorSpeed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_CursorSpeed(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_CursorSpeed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_ScrollSpeed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScrollSpeed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_ScrollSpeed(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ScrollSpeed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_StickAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StickAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
				void set_m_StickAction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_StickAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LeftButtonAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeftButtonAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
				void set_m_LeftButtonAction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LeftButtonAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MiddleButtonAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MiddleButtonAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
				void set_m_MiddleButtonAction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MiddleButtonAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RightButtonAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RightButtonAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
				void set_m_RightButtonAction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RightButtonAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ForwardButtonAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ForwardButtonAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
				void set_m_ForwardButtonAction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ForwardButtonAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BackButtonAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BackButtonAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
				void set_m_BackButtonAction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BackButtonAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ScrollWheelAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScrollWheelAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
				void set_m_ScrollWheelAction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ScrollWheelAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Canvas */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Canvas() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Canvas");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Canvas */
				void set_m_Canvas(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Canvas");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Mouse */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_VirtualMouse() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VirtualMouse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Mouse */
				void set_m_VirtualMouse(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_VirtualMouse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Mouse */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SystemMouse() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SystemMouse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Mouse */
				void set_m_SystemMouse(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SystemMouse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AfterInputUpdateDelegate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AfterInputUpdateDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set_m_AfterInputUpdateDelegate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AfterInputUpdateDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
				template <typename T = void* /*GENERICTYPE*/> T m_ButtonActionTriggeredDelegate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ButtonActionTriggeredDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
				void set_m_ButtonActionTriggeredDelegate(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ButtonActionTriggeredDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T m_LastTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Double */
				void set_m_LastTime(double value) {
					static BNM::Field<double> __bnm__field__ = StaticClass().GetField("m_LastTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T m_LastStickValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastStickValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2 */
				void set_m_LastStickValue(BNM::Structures::Unity::Vector2 value) {
					static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_LastStickValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.RectTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_cursorTransform() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cursorTransform", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_cursorTransform(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_cursorTransform", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_cursorSpeed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cursorSpeed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_cursorSpeed(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_cursorSpeed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.UI.VirtualMouseInput/CursorMode */
				template <typename T = int> T get_cursorMode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cursorMode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_cursorMode(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_cursorMode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.UI.Graphic */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_cursorGraphic() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cursorGraphic", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_cursorGraphic(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_cursorGraphic", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_scrollSpeed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scrollSpeed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_scrollSpeed(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scrollSpeed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Mouse */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_virtualMouse() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_virtualMouse", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_stickAction() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_stickAction", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_stickAction(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_stickAction", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftButtonAction() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftButtonAction", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_leftButtonAction(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leftButtonAction", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightButtonAction() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightButtonAction", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_rightButtonAction(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rightButtonAction", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_middleButtonAction() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_middleButtonAction", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_middleButtonAction(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_middleButtonAction", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_forwardButtonAction() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_forwardButtonAction", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_forwardButtonAction(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_forwardButtonAction", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_backButtonAction() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_backButtonAction", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_backButtonAction(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_backButtonAction", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_scrollWheelAction() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scrollWheelAction", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_scrollWheelAction(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scrollWheelAction", 1);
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
				template <typename T = void> T TryFindCanvas() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFindCanvas", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TryEnableHardwareCursor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryEnableHardwareCursor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateMotion() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMotion", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnButtonActionTriggered(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnButtonActionTriggered", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetActionCallback(BNM::IL2CPP::Il2CppObject* field, void* /*GENERICTYPE*/ callback, bool install) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetActionCallback", 3);
					return __bnm__method__(field, callback, install);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetAction(BNM::IL2CPP::Il2CppObject* field, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAction", 2);
					return __bnm__method__(field, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnAfterInputUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAfterInputUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
