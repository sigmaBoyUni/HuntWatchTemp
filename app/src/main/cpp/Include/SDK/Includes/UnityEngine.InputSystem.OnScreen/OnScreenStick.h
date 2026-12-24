#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace OnScreen {
			class OnScreenStick : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.OnScreen", "OnScreenStick", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T kDynamicOriginClickable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kDynamicOriginClickable");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_kDynamicOriginClickable(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kDynamicOriginClickable");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_MovementRange() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MovementRange");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_MovementRange(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MovementRange");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_DynamicOriginRange() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DynamicOriginRange");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_DynamicOriginRange(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_DynamicOriginRange");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_ControlPath() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControlPath");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_ControlPath(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_ControlPath");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.OnScreen.OnScreenStick/Behaviour */
				template <typename T = int> T m_Behaviour() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Behaviour");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.OnScreen.OnScreenStick/Behaviour */
				void set_m_Behaviour(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Behaviour");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_UseIsolatedInputActions() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UseIsolatedInputActions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_UseIsolatedInputActions(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UseIsolatedInputActions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PointerDownAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PointerDownAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputAction */
				void set_m_PointerDownAction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PointerDownAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PointerMoveAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PointerMoveAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputAction */
				void set_m_PointerMoveAction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PointerMoveAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T m_StartPos() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartPos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_m_StartPos(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_StartPos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T m_PointerDownPos() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PointerDownPos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2 */
				void set_m_PointerDownPos(BNM::Structures::Unity::Vector2 value) {
					static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_PointerDownPos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.EventSystems.RaycastResult> */
				template <typename T = void* /*GENERICTYPE*/> T m_RaycastResults() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastResults");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.EventSystems.RaycastResult> */
				void set_m_RaycastResults(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RaycastResults");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.EventSystems.PointerEventData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PointerEventData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PointerEventData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.EventSystems.PointerEventData */
				void set_m_PointerEventData(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PointerEventData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnPointerDown(BNM::IL2CPP::Il2CppObject* eventData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerDown", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDrag(BNM::IL2CPP::Il2CppObject* eventData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrag", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnPointerUp(BNM::IL2CPP::Il2CppObject* eventData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerUp", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BeginInteraction(BNM::Structures::Unity::Vector2 pointerPosition, BNM::IL2CPP::Il2CppObject* uiCamera) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInteraction", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerPosition, uiCamera);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MoveStick(BNM::Structures::Unity::Vector2 pointerPosition, BNM::IL2CPP::Il2CppObject* uiCamera) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveStick", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerPosition, uiCamera);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EndInteraction() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInteraction", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnPointerDown_1(BNM::IL2CPP::Il2CppObject* ctx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerDown", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnPointerMove(BNM::IL2CPP::Il2CppObject* ctx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerMove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnPointerUp_1(BNM::IL2CPP::Il2CppObject* ctx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerUp", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
				}
				/* @brief Orig Type: UnityEngine.Camera */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCameraFromCanvas() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCameraFromCanvas", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDrawGizmosSelected() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmosSelected", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DrawGizmoCircle(BNM::Structures::Unity::Vector2 center, float radius) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawGizmoCircle", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](center, radius);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateDynamicOriginClickableArea() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDynamicOriginClickableArea", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_movementRange() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_movementRange", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_movementRange(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_movementRange", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_dynamicOriginRange() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dynamicOriginRange", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_dynamicOriginRange(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dynamicOriginRange", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_useIsolatedInputActions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useIsolatedInputActions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_useIsolatedInputActions(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_useIsolatedInputActions", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_controlPathInternal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_controlPathInternal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_controlPathInternal(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_controlPathInternal", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.OnScreen.OnScreenStick/Behaviour */
				template <typename T = int> T get_behaviour() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_behaviour", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_behaviour(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_behaviour", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
