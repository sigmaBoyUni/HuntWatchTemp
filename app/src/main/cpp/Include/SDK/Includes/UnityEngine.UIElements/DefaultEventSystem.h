#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class DefaultEventSystem : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "DefaultEventSystem", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Func`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T IsEditorRemoteConnected() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsEditorRemoteConnected");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`1<System.Boolean> */
			static void set_IsEditorRemoteConnected(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("IsEditorRemoteConnected");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.DefaultEventSystem/IInput */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Input() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Input");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.DefaultEventSystem/IInput */
			void set_m_Input(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Input");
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
			template <typename T = bool> T m_SendingTouchEvents() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SendingTouchEvents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_SendingTouchEvents(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SendingTouchEvents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Event */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Event() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Event");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Event */
			void set_m_Event(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Event");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.BaseRuntimePanel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FocusedPanel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FocusedPanel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.BaseRuntimePanel */
			void set_m_FocusedPanel(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FocusedPanel");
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
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isAppFocused() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isAppFocused", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.DefaultEventSystem/IInput */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_input() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_input", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.DefaultEventSystem/IInput */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDefaultInput() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultInput", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldIgnoreEventsOnAppNotFocused() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldIgnoreEventsOnAppNotFocused", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.BaseRuntimePanel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_focusedPanel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusedPanel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_focusedPanel(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_focusedPanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update(int updateMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateMode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendIMGUIEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendIMGUIEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendInputEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendInputEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendFocusBasedEvent(void* /*GENERICTYPE*/ evtFactory, void* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendFocusBasedEvent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evtFactory, arg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendPositionBasedEvent(BNM::Structures::Unity::Vector3 mousePosition, BNM::Structures::Unity::Vector3 delta, int pointerId, void* /*GENERICTYPE*/ targetDisplay, void* /*GENERICTYPE*/ evtFactory, void* arg, bool deselectIfNoTarget) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendPositionBasedEvent", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mousePosition, delta, pointerId, targetDisplay, evtFactory, arg, deselectIfNoTarget);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateFocusedPanel(BNM::IL2CPP::Il2CppObject* runtimePanel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFocusedPanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](runtimePanel);
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventBase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T MakeTouchEvent(BNM::IL2CPP::Il2CppObject* touch, int modifiers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeTouchEvent", 2);
				return __bnm__method__(touch, modifiers);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ProcessTouchEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessTouchEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T GetRawMoveVector() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRawMoveVector", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldSendMoveFromInput() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldSendMoveFromInput", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T GetLocalScreenPosition(BNM::IL2CPP::Il2CppObject* evt, BNM::IL2CPP::Il2CppObject** targetDisplay) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalScreenPosition", 2);
				return __bnm__method__(evt, targetDisplay);
			}
			
		};
	}
}
