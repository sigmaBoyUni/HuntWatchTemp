#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TextInputBase : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TextInputBase", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_OriginalText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OriginalText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_OriginalText(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_OriginalText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $isReadOnly$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isReadOnly$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$isReadOnly$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isReadOnly$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $maxLength$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$maxLength$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$maxLength$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$maxLength$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> T $maskChar$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$maskChar$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char */
		void set_$maskChar$(char value) {
			static BNM::Field<char> __bnm__field__ = StaticClass().GetField("$maskChar$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $isPasswordField$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isPasswordField$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$isPasswordField$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isPasswordField$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $doubleClickSelectsWord$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$doubleClickSelectsWord$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$doubleClickSelectsWord$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$doubleClickSelectsWord$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $tripleClickSelectsLine$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$tripleClickSelectsLine$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$tripleClickSelectsLine$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$tripleClickSelectsLine$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $isDelayed$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isDelayed$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$isDelayed$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isDelayed$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $isDragging$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isDragging$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$isDragging$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isDragging$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_TouchScreenTextFieldInitialized() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TouchScreenTextFieldInitialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_TouchScreenTextFieldInitialized(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_TouchScreenTextFieldInitialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.IVisualElementScheduledItem */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HardwareKeyboardPoller() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HardwareKeyboardPoller");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.IVisualElementScheduledItem */
		void set_m_HardwareKeyboardPoller(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HardwareKeyboardPoller");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T m_SelectionColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectionColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set_m_SelectionColor(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_SelectionColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T m_CursorColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CursorColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set_m_CursorColor(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_CursorColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.TextEditorEventHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $editorEventHandler$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$editorEventHandler$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.TextEditorEventHandler */
		void set_$editorEventHandler$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$editorEventHandler$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.TextEditorEngine */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $editorEngine$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$editorEngine$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.TextEditorEngine */
		void set_$editorEngine$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$editorEngine$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.ITextHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TextHandle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.ITextHandle */
		void set_m_TextHandle(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TextHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_Text() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Text");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_Text(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_Text");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetValueAndText() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetValueAndText", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SaveValueAndText() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveValueAndText", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RestoreValueAndText() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RestoreValueAndText", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateText(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateText", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TValueType */
		template <typename T = void*> T StringToValue(BNM::Structures::Mono::String* str) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StringToValue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateValueFromText() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateValueFromText", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T UnityEngine_UIElements_ITextInputField_get_isReadOnly() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.ITextInputField.get_isReadOnly", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isReadOnly() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isReadOnly", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_isReadOnly(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isReadOnly", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_maxLength() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxLength", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_maxLength(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxLength", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> T get_maskChar() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maskChar", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_maskChar(char $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maskChar", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isPasswordField() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isPasswordField", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_isPasswordField(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isPasswordField", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_doubleClickSelectsWord() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_doubleClickSelectsWord", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_doubleClickSelectsWord(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_doubleClickSelectsWord", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_tripleClickSelectsLine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tripleClickSelectsLine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_tripleClickSelectsLine(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_tripleClickSelectsLine", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isDelayed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isDelayed", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_isDelayed(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isDelayed", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isDragging() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isDragging", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_touchScreenTextField() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_touchScreenTextField", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_touchScreenTextFieldChanged() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_touchScreenTextFieldChanged", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T get_selectionColor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectionColor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T get_cursorColor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cursorColor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_hasFocus() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasFocus", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.UIElements.TextEditorEventHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_editorEventHandler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_editorEventHandler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_editorEventHandler(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_editorEventHandler", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.TextEditorEngine */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_editorEngine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_editorEngine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_editorEngine(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_editorEngine", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitTextEditorEventHandler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitTextEditorEventHandler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.UIElements.DropdownMenuAction/Status */
		template <typename T = int> T CutActionStatus(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CutActionStatus", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a);
		}
		/* @brief Orig Type: UnityEngine.UIElements.DropdownMenuAction/Status */
		template <typename T = int> T CopyActionStatus(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyActionStatus", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a);
		}
		/* @brief Orig Type: UnityEngine.UIElements.DropdownMenuAction/Status */
		template <typename T = int> T PasteActionStatus(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PasteActionStatus", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessMenuCommand(BNM::Structures::Mono::String* command) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessMenuCommand", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](command);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Cut(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cut", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Copy(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Paste(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Paste", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnInputCustomStyleResolved(BNM::IL2CPP::Il2CppObject* e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInputCustomStyleResolved", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnAttachToPanel(BNM::IL2CPP::Il2CppObject* attachEvent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAttachToPanel", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attachEvent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SyncTextEngine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncTextEngine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T CullString(BNM::Structures::Mono::String* s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CullString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnGenerateVisualContent(BNM::IL2CPP::Il2CppObject* mgc) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGenerateVisualContent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mgc);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DrawWithTextSelectionAndCursor(BNM::IL2CPP::Il2CppObject* mgc, BNM::Structures::Mono::String* newText, float pixelsPerPoint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawWithTextSelectionAndCursor", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mgc, newText, pixelsPerPoint);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T AcceptCharacter(char c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcceptCharacter", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BuildContextualMenu(BNM::IL2CPP::Il2CppObject* evt) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildContextualMenu", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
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
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T DoMeasure(float desiredWidth, int widthMode, float desiredHeight, int heightMode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoMeasure", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](desiredWidth, widthMode, desiredHeight, heightMode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ExecuteDefaultActionDisabledAtTarget(BNM::IL2CPP::Il2CppObject* evt) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDefaultActionDisabledAtTarget", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ExecuteDefaultActionAtTarget(BNM::IL2CPP::Il2CppObject* evt) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDefaultActionAtTarget", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessEventAtTarget(BNM::IL2CPP::Il2CppObject* evt) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessEventAtTarget", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ExecuteDefaultAction(BNM::IL2CPP::Il2CppObject* evt) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDefaultAction", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T UnityEngine_UIElements_ITextInputField_get_hasFocus() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.ITextInputField.get_hasFocus", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnityEngine_UIElements_ITextInputField_SyncTextEngine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.ITextInputField.SyncTextEngine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T UnityEngine_UIElements_ITextInputField_AcceptCharacter(char c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.ITextInputField.AcceptCharacter", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T UnityEngine_UIElements_ITextInputField_CullString(BNM::Structures::Mono::String* s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.ITextInputField.CullString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnityEngine_UIElements_ITextInputField_UpdateText(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.ITextInputField.UpdateText", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.TextEditorEngine */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UIElements_ITextInputField_get_editorEngine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.ITextInputField.get_editorEngine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T UnityEngine_UIElements_ITextInputField_get_isDelayed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.ITextInputField.get_isDelayed", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnityEngine_UIElements_ITextInputField_UpdateValueFromText() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.ITextInputField.UpdateValueFromText", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeferGUIStyleRectSync() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeferGUIStyleRectSync", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPercentResolved(BNM::IL2CPP::Il2CppObject* evt) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPercentResolved", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SyncGUIStyle(void* /*GENERICTYPE*/ textInput, BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncGUIStyle", 2);
			return __bnm__method__(textInput, style);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsLayoutUsingPercent(BNM::IL2CPP::Il2CppObject* ve) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLayoutUsingPercent", 1);
			return __bnm__method__(ve);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AssignRect(BNM::IL2CPP::Il2CppObject* rect, int left, int top, int right, int bottom) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssignRect", 5);
			return __bnm__method__(rect, left, top, right, bottom);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessEventAtTargetb__99_0() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ProcessEventAtTarget>b__99_0", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
