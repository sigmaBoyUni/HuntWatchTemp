#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace EventSystems {
		class StandaloneInputModule : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.EventSystems", "StandaloneInputModule", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_PrevActionTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PrevActionTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_PrevActionTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PrevActionTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_LastMoveVector() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastMoveVector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_LastMoveVector(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_LastMoveVector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_ConsecutiveMoveCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ConsecutiveMoveCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_ConsecutiveMoveCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ConsecutiveMoveCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_LastMousePosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastMousePosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_LastMousePosition(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_LastMousePosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_MousePosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MousePosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_MousePosition(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_MousePosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CurrentFocusedGameObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentFocusedGameObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.GameObject */
			void set_m_CurrentFocusedGameObject(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentFocusedGameObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.PointerEventData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InputPointerEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InputPointerEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.PointerEventData */
			void set_m_InputPointerEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InputPointerEvent");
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
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_InputActionsPerSecond() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InputActionsPerSecond");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_InputActionsPerSecond(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_InputActionsPerSecond");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_RepeatDelay() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RepeatDelay");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_RepeatDelay(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_RepeatDelay");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ForceModuleActive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ForceModuleActive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ForceModuleActive(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ForceModuleActive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.EventSystems.StandaloneInputModule/InputMode */
			template <typename T = int> T get_inputMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_inputMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_allowActivationOnMobileDevice() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowActivationOnMobileDevice", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_allowActivationOnMobileDevice(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allowActivationOnMobileDevice", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_forceModuleActive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_forceModuleActive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_forceModuleActive(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_forceModuleActive", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_inputActionsPerSecond() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_inputActionsPerSecond", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_inputActionsPerSecond(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_inputActionsPerSecond", 1);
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldIgnoreEventsOnNoFocus() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldIgnoreEventsOnNoFocus", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateModule() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateModule", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReleaseMouse(BNM::IL2CPP::Il2CppObject* pointerEvent, BNM::IL2CPP::Il2CppObject* currentOverGo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseMouse", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerEvent, currentOverGo);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldActivateModule() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldActivateModule", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ActivateModule() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateModule", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeactivateModule() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateModule", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Process() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ProcessTouchEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessTouchEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessTouchPress(BNM::IL2CPP::Il2CppObject* pointerEvent, bool pressed, bool released) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessTouchPress", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerEvent, pressed, released);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SendSubmitEventToSelectedObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendSubmitEventToSelectedObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T GetRawMoveVector() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRawMoveVector", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SendMoveEventToSelectedObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendMoveEventToSelectedObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessMouseEvent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessMouseEvent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ForceAutoSelect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceAutoSelect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessMouseEvent_1(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessMouseEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SendUpdateEventToSelectedObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendUpdateEventToSelectedObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessMousePress(BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessMousePress", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCurrentFocusedGameObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentFocusedGameObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
