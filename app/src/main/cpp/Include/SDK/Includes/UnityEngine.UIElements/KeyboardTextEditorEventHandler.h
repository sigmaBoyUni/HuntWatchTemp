#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class KeyboardTextEditorEventHandler : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "KeyboardTextEditorEventHandler", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_Changed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Changed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_Changed(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Changed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_Dragged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Dragged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_Dragged(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Dragged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_DragToPosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DragToPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_DragToPosition(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DragToPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_SelectAllOnMouseUp() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectAllOnMouseUp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_SelectAllOnMouseUp(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SelectAllOnMouseUp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_PreDrawCursorText() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PreDrawCursorText");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_PreDrawCursorText(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_PreDrawCursorText");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_IsClicking() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsClicking");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_IsClicking(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsClicking");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_ClickStartPosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClickStartPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_ClickStartPosition(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_ClickStartPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Event */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ImguiEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ImguiEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Event */
			void set_m_ImguiEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ImguiEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isClicking() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isClicking", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isClicking(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isClicking", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExecuteDefaultActionAtTarget(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDefaultActionAtTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnFocus(BNM::IL2CPP::Il2CppObject* _) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFocus", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnBlur(BNM::IL2CPP::Il2CppObject* _) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBlur", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnMouseDown(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMouseDown", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnMouseUp(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMouseUp", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnMouseMove(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMouseMove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessDragMove(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessDragMove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T MoveDistanceQualifiesForDrag(BNM::Structures::Unity::Vector2 start, BNM::Structures::Unity::Vector2 current) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveDistanceQualifiesForDrag", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, current);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnKeyDown(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnKeyDown", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnValidateCommandEvent(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidateCommandEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnExecuteCommandEvent(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnExecuteCommandEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PreDrawCursor(BNM::Structures::Mono::String* newText) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreDrawCursor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newText);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PostDrawCursor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostDrawCursor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
