#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class TextEditor : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "TextEditor", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.TouchScreenKeyboard */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T keyboardOnScreen() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyboardOnScreen");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.TouchScreenKeyboard */
		void set_keyboardOnScreen(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("keyboardOnScreen");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T controlID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("controlID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_controlID(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("controlID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T style() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("style");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_style(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("style");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T multiline() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("multiline");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_multiline(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("multiline");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T hasHorizontalCursorPos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasHorizontalCursorPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_hasHorizontalCursorPos(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasHorizontalCursorPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isPasswordField() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isPasswordField");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isPasswordField(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isPasswordField");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_HasFocus() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasFocus");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_HasFocus(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasFocus");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T scrollOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("scrollOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_scrollOffset(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("scrollOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIContent */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Content() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Content");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIContent */
		void set_m_Content(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Content");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T m_Position() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Position");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rect */
		void set_m_Position(BNM::Structures::Unity::Rect value) {
			static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("m_Position");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_CursorIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CursorIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_CursorIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CursorIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_SelectIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_SelectIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_SelectIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_RevealCursor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RevealCursor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_RevealCursor(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_RevealCursor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T graphicalCursorPos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graphicalCursorPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_graphicalCursorPos(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("graphicalCursorPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T graphicalSelectCursorPos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graphicalSelectCursorPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_graphicalSelectCursorPos(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("graphicalSelectCursorPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_MouseDragSelectsWholeWords() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MouseDragSelectsWholeWords");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_MouseDragSelectsWholeWords(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_MouseDragSelectsWholeWords");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_DblClickInitPos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DblClickInitPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_DblClickInitPos(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_DblClickInitPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.TextEditor/DblClickSnapping */
		template <typename T = BNM::Types::byte> T m_DblClickSnap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DblClickSnap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.TextEditor/DblClickSnapping */
		void set_m_DblClickSnap(BNM::Types::byte value) {
			static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("m_DblClickSnap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_bJustSelected() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_bJustSelected");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_bJustSelected(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_bJustSelected");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_iAltCursorPos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_iAltCursorPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_iAltCursorPos(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_iAltCursorPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T oldText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("oldText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_oldText(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("oldText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T oldPos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("oldPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_oldPos(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("oldPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T oldSelectPos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("oldSelectPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_oldSelectPos(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("oldSelectPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Event,UnityEngine.TextEditor/TextEditOp> */
		template <typename T = void* /*GENERICTYPE*/> static T s_Keyactions() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Keyactions");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Event,UnityEngine.TextEditor/TextEditOp> */
		static void set_s_Keyactions(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_Keyactions");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_text() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_text", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_text(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_text", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T get_position() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_position", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_position(BNM::Structures::Unity::Rect $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_position", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T get_localPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_localPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_cursorIndex() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cursorIndex", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_cursorIndex(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_cursorIndex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_selectIndex() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectIndex", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_selectIndex(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selectIndex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearCursorPos() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearCursorPos", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_altCursorPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_altCursorPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnFocus() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFocus", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnLostFocus() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLostFocus", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GrabGraphicalCursorPos() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabGraphicalCursorPos", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HandleKeyEvent(BNM::IL2CPP::Il2CppObject* e, bool textIsReadOnly) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleKeyEvent", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e, textIsReadOnly);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T DeleteLineBack() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteLineBack", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T DeleteWordBack() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteWordBack", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T DeleteWordForward() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteWordForward", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Delete() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Delete", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CanPaste() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanPaste", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Backspace() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Backspace", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SelectAll() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectAll", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SelectNone() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectNone", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_hasSelection() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasSelection", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_SelectedText() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SelectedText", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T DeleteSelection() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteSelection", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReplaceSelection(BNM::Structures::Mono::String* replace) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplaceSelection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](replace);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Insert(char c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Insert", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveSelectionToAltCursor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveSelectionToAltCursor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveRight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveRight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveLeft() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveLeft", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveUp() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveUp", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveDown() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveDown", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveLineStart() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveLineStart", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveLineEnd() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveLineEnd", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveGraphicalLineStart() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveGraphicalLineStart", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveGraphicalLineEnd() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveGraphicalLineEnd", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveTextStart() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveTextStart", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveTextEnd() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveTextEnd", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T IndexOfEndOfLine(int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfEndOfLine", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveParagraphForward() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveParagraphForward", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveParagraphBackward() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveParagraphBackward", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveCursorToPosition_Internal(BNM::Structures::Unity::Vector2 cursorPosition, bool shift) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveCursorToPosition_Internal", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cursorPosition, shift);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveAltCursorToPosition(BNM::Structures::Unity::Vector2 cursorPosition) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveAltCursorToPosition", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cursorPosition);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SelectToPosition(BNM::Structures::Unity::Vector2 cursorPosition) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectToPosition", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cursorPosition);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SelectLeft() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectLeft", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SelectRight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectRight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SelectUp() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectUp", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SelectDown() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectDown", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SelectTextEnd() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectTextEnd", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SelectTextStart() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectTextStart", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MouseDragSelectsWholeWords(bool on) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MouseDragSelectsWholeWords", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](on);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DblClickSnap(BNM::Types::byte snapping) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DblClickSnap", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](snapping);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetGraphicalLineStart(int p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGraphicalLineStart", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetGraphicalLineEnd(int p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGraphicalLineEnd", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T FindNextSeperator(int startPos) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindNextSeperator", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPos);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T FindPrevSeperator(int startPos) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindPrevSeperator", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPos);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveWordRight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveWordRight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveToStartOfNextWord() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveToStartOfNextWord", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveToEndOfPreviousWord() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveToEndOfPreviousWord", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SelectToStartOfNextWord() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectToStartOfNextWord", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SelectToEndOfPreviousWord() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectToEndOfPreviousWord", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.TextEditor/CharacterType */
		template <typename T = int> T ClassifyChar(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClassifyChar", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T FindStartOfNextWord(int p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindStartOfNextWord", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T FindEndOfPreviousWord(int p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindEndOfPreviousWord", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveWordLeft() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveWordLeft", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SelectWordRight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectWordRight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SelectWordLeft() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectWordLeft", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ExpandSelectGraphicalLineStart() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpandSelectGraphicalLineStart", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ExpandSelectGraphicalLineEnd() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpandSelectGraphicalLineEnd", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SelectGraphicalLineStart() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectGraphicalLineStart", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SelectGraphicalLineEnd() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectGraphicalLineEnd", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SelectParagraphForward() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectParagraphForward", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SelectParagraphBackward() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectParagraphBackward", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SelectCurrentWord() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectCurrentWord", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T FindEndOfClassification(int p, int dir) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindEndOfClassification", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, dir);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SelectCurrentParagraph() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectCurrentParagraph", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateScrollOffset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateScrollOffset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T PerformOperation(int operation, bool textIsReadOnly) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformOperation", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operation, textIsReadOnly);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SaveBackup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveBackup", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Cut() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cut", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Copy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ReplaceNewlinesWithSpaces(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplaceNewlinesWithSpaces", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Paste() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Paste", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T MapKey(BNM::Structures::Mono::String* key, int action) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MapKey", 2);
			return __bnm__method__(key, action);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitKeyActions() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitKeyActions", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DetectFocusChange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetectFocusChange", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDetectFocusChange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDetectFocusChange", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnCursorIndexChange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCursorIndexChange", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnSelectIndexChange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectIndexChange", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClampTextIndex(BNM::IL2CPP::Il2CppObject* index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClampTextIndex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnsureValidCodePointIndex(BNM::IL2CPP::Il2CppObject* index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureValidCodePointIndex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsValidCodePointIndex(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidCodePointIndex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T PreviousCodePointIndex(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreviousCodePointIndex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T NextCodePointIndex(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NextCodePointIndex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		
	};
}
