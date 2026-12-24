#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class InputField : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "InputField", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.TouchScreenKeyboard */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Keyboard() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Keyboard");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.TouchScreenKeyboard */
			void set_m_Keyboard(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Keyboard");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T kSeparators() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kSeparators");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_kSeparators(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("kSeparators");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T s_IsQuestDeviceEvaluated() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_IsQuestDeviceEvaluated");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_s_IsQuestDeviceEvaluated(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_IsQuestDeviceEvaluated");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T s_IsQuestDevice() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_IsQuestDevice");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_s_IsQuestDevice(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_IsQuestDevice");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.Text */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TextComponent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextComponent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Text */
			void set_m_TextComponent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TextComponent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.Graphic */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Placeholder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Placeholder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Graphic */
			void set_m_Placeholder(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Placeholder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.InputField/ContentType */
			template <typename T = int> T m_ContentType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ContentType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.InputField/ContentType */
			void set_m_ContentType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ContentType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.InputField/InputType */
			template <typename T = int> T m_InputType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InputType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.InputField/InputType */
			void set_m_InputType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_InputType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T m_AsteriskChar() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AsteriskChar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			void set_m_AsteriskChar(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("m_AsteriskChar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.TouchScreenKeyboardType */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_KeyboardType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_KeyboardType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.TouchScreenKeyboardType */
			void set_m_KeyboardType(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_KeyboardType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.InputField/LineType */
			template <typename T = int> T m_LineType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.InputField/LineType */
			void set_m_LineType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_LineType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_HideMobileInput() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HideMobileInput");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_HideMobileInput(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HideMobileInput");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.InputField/CharacterValidation */
			template <typename T = int> T m_CharacterValidation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CharacterValidation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.InputField/CharacterValidation */
			void set_m_CharacterValidation(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CharacterValidation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_CharacterLimit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CharacterLimit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_CharacterLimit(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CharacterLimit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.InputField/SubmitEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnSubmit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnSubmit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.InputField/SubmitEvent */
			void set_m_OnSubmit(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnSubmit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.InputField/EndEditEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnDidEndEdit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnDidEndEdit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.InputField/EndEditEvent */
			void set_m_OnDidEndEdit(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnDidEndEdit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.InputField/OnChangeEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnValueChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnValueChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.InputField/OnChangeEvent */
			void set_m_OnValueChanged(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnValueChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.InputField/OnValidateInput */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnValidateInput() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnValidateInput");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.InputField/OnValidateInput */
			void set_m_OnValidateInput(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnValidateInput");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T m_CaretColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CaretColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set_m_CaretColor(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_CaretColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_CustomCaretColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CustomCaretColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_CustomCaretColor(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CustomCaretColor");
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
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_CaretBlinkRate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CaretBlinkRate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_CaretBlinkRate(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_CaretBlinkRate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_CaretWidth() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CaretWidth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_CaretWidth(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CaretWidth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ReadOnly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ReadOnly(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ShouldActivateOnSelect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ShouldActivateOnSelect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ShouldActivateOnSelect(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ShouldActivateOnSelect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_CaretPosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CaretPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_CaretPosition(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CaretPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_CaretSelectPosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CaretSelectPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_CaretSelectPosition(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CaretSelectPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T caretRectTrans() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("caretRectTrans");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RectTransform */
			void set_caretRectTrans(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("caretRectTrans");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIVertex[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_CursorVerts() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CursorVerts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIVertex[] */
			void set_m_CursorVerts(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_CursorVerts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.TextGenerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InputTextCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InputTextCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.TextGenerator */
			void set_m_InputTextCache(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InputTextCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.CanvasRenderer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CachedInputRenderer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CachedInputRenderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.CanvasRenderer */
			void set_m_CachedInputRenderer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CachedInputRenderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_PreventFontCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PreventFontCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_PreventFontCallback(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PreventFontCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Mesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Mesh() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Mesh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Mesh */
			void set_m_Mesh(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Mesh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_AllowInput() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllowInput");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_AllowInput(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AllowInput");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ShouldActivateNextUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ShouldActivateNextUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ShouldActivateNextUpdate(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ShouldActivateNextUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_UpdateDrag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpdateDrag");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_UpdateDrag(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UpdateDrag");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_DragPositionOutOfBounds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DragPositionOutOfBounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_DragPositionOutOfBounds(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DragPositionOutOfBounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T kHScrollSpeed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kHScrollSpeed");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_kHScrollSpeed(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kHScrollSpeed");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T kVScrollSpeed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kVScrollSpeed");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_kVScrollSpeed(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kVScrollSpeed");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_CaretVisible() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CaretVisible");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_CaretVisible(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CaretVisible");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Coroutine */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BlinkCoroutine() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BlinkCoroutine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Coroutine */
			void set_m_BlinkCoroutine(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BlinkCoroutine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_BlinkStartTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BlinkStartTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_BlinkStartTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_BlinkStartTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_DrawStart() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DrawStart");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_DrawStart(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_DrawStart");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_DrawEnd() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DrawEnd");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_DrawEnd(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_DrawEnd");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Coroutine */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DragCoroutine() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DragCoroutine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Coroutine */
			void set_m_DragCoroutine(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DragCoroutine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			template <typename T = bool> T m_WasCanceled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_WasCanceled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_WasCanceled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_WasCanceled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_HasDoneFocusTransition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasDoneFocusTransition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_HasDoneFocusTransition(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasDoneFocusTransition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.WaitForSecondsRealtime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_WaitForSecondsRealtime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_WaitForSecondsRealtime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.WaitForSecondsRealtime */
			void set_m_WaitForSecondsRealtime(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_WaitForSecondsRealtime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_TouchKeyboardAllowsInPlaceEditing() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TouchKeyboardAllowsInPlaceEditing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_TouchKeyboardAllowsInPlaceEditing(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_TouchKeyboardAllowsInPlaceEditing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_IsCompositionActive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsCompositionActive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_IsCompositionActive(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsCompositionActive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kEmailSpecialCharacters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kEmailSpecialCharacters");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kEmailSpecialCharacters(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kEmailSpecialCharacters");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kOculusQuestDeviceModel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kOculusQuestDeviceModel");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kOculusQuestDeviceModel(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kOculusQuestDeviceModel");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Event */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ProcessingEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ProcessingEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Event */
			void set_m_ProcessingEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ProcessingEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T k_MaxTextLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MaxTextLength");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_k_MaxTextLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_MaxTextLength");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.EventSystems.BaseInput */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_input() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_input", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_compositionString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_compositionString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Mesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_mesh() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mesh", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.TextGenerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_cachedInputTextGenerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cachedInputTextGenerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_shouldHideMobileInput(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_shouldHideMobileInput", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_shouldHideMobileInput() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shouldHideMobileInput", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_shouldActivateOnSelect(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_shouldActivateOnSelect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_shouldActivateOnSelect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shouldActivateOnSelect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			template <typename T = void> T SetTextWithoutNotify(BNM::Structures::Mono::String* input) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTextWithoutNotify", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetText(BNM::Structures::Mono::String* $value, bool sendCallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetText", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, sendCallback);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isFocused() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isFocused", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_caretBlinkRate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_caretBlinkRate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_caretBlinkRate(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_caretBlinkRate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_caretWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_caretWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_caretWidth(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_caretWidth", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.Text */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_textComponent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_textComponent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_textComponent(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_textComponent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.Graphic */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_placeholder() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_placeholder", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_placeholder(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_placeholder", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_caretColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_caretColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_caretColor(BNM::Structures::Unity::Color $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_caretColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_customCaretColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_customCaretColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_customCaretColor(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_customCaretColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_selectionColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectionColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_selectionColor(BNM::Structures::Unity::Color $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selectionColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.InputField/EndEditEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onEndEdit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onEndEdit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_onEndEdit(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onEndEdit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.InputField/SubmitEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onSubmit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onSubmit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_onSubmit(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onSubmit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.InputField/OnChangeEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onValueChange() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onValueChange", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_onValueChange(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onValueChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.InputField/OnChangeEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onValueChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onValueChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_onValueChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onValueChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.InputField/OnValidateInput */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onValidateInput() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onValidateInput", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_onValidateInput(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onValidateInput", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_characterLimit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_characterLimit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_characterLimit(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_characterLimit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.InputField/ContentType */
			template <typename T = int> T get_contentType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_contentType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_contentType(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_contentType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.InputField/LineType */
			template <typename T = int> T get_lineType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lineType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_lineType(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lineType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.InputField/InputType */
			template <typename T = int> T get_inputType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_inputType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_inputType(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_inputType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.TouchScreenKeyboard */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_touchScreenKeyboard() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_touchScreenKeyboard", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.TouchScreenKeyboardType */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_keyboardType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_keyboardType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_keyboardType(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_keyboardType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.InputField/CharacterValidation */
			template <typename T = int> T get_characterValidation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_characterValidation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_characterValidation(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_characterValidation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_readOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_readOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_readOnly(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_readOnly", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_multiLine() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_multiLine", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T get_asteriskChar() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_asteriskChar", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_asteriskChar(char $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_asteriskChar", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_wasCanceled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_wasCanceled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClampPos(BNM::IL2CPP::Il2CppObject* pos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClampPos", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_caretPositionInternal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_caretPositionInternal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_caretPositionInternal(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_caretPositionInternal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_caretSelectPositionInternal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_caretSelectPositionInternal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_caretSelectPositionInternal(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_caretSelectPositionInternal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_hasSelection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasSelection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_caretPosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_caretPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_caretPosition(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_caretPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_selectionAnchorPosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectionAnchorPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_selectionAnchorPosition(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selectionAnchorPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_selectionFocusPosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectionFocusPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_selectionFocusPosition(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selectionFocusPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CaretBlink() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CaretBlink", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetCaretVisible() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCaretVisible", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetCaretActive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCaretActive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateCaretMaterial() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCaretMaterial", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnFocus() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFocus", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SelectAll() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectAll", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MoveTextEnd(bool shift) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveTextEnd", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shift);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MoveTextStart(bool shift) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveTextStart", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shift);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_clipboard() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clipboard", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_clipboard(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_clipboard", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TouchScreenKeyboardShouldBeUsed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TouchScreenKeyboardShouldBeUsed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InPlaceEditing() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InPlaceEditing", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InPlaceEditingChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InPlaceEditingChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateCaretFromKeyboard() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCaretFromKeyboard", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LateUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T ScreenToLocal(BNM::Structures::Unity::Vector2 screen) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScreenToLocal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](screen);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetUnclampedCharacterLineFromPosition(BNM::Structures::Unity::Vector2 pos, BNM::IL2CPP::Il2CppObject* generator) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnclampedCharacterLineFromPosition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos, generator);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetCharacterIndexFromPosition(BNM::Structures::Unity::Vector2 pos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharacterIndexFromPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T MayDrag(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MayDrag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnBeginDrag(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeginDrag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDrag(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T MouseDragOutsideRect(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MouseDragOutsideRect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEndDrag(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEndDrag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerDown(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerDown", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: UnityEngine.UI.InputField/EditState */
			template <typename T = int> T KeyPressed(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("KeyPressed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsValidChar(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidChar", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessEvent(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnUpdateSelected(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUpdateSelected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetSelectedString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSelectedString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindtNextWordBegin() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindtNextWordBegin", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MoveRight(bool shift, bool ctrl) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveRight", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shift, ctrl);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindtPrevWordBegin() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindtPrevWordBegin", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MoveLeft(bool shift, bool ctrl) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveLeft", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shift, ctrl);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T DetermineCharacterLine(int charPos, BNM::IL2CPP::Il2CppObject* generator) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetermineCharacterLine", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](charPos, generator);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T LineUpCharacterPosition(int originalPos, bool goToFirstChar) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LineUpCharacterPosition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](originalPos, goToFirstChar);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T LineDownCharacterPosition(int originalPos, bool goToLastChar) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LineDownCharacterPosition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](originalPos, goToLastChar);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MoveDown(bool shift) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveDown", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shift);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MoveDown_1(bool shift, bool goToLastChar) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveDown", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shift, goToLastChar);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MoveUp(bool shift) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveUp", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shift);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MoveUp_1(bool shift, bool goToFirstChar) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveUp", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shift, goToFirstChar);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Delete() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Delete", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ForwardSpace() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForwardSpace", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Backspace() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Backspace", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Insert(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Insert", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateTouchKeyboardFromEditChanges() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTouchKeyboardFromEditChanges", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendOnValueChangedAndUpdateLabel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendOnValueChangedAndUpdateLabel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendOnValueChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendOnValueChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendOnEndEdit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendOnEndEdit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendOnSubmit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendOnSubmit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Append(BNM::Structures::Mono::String* input) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Append_1(char input) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateLabel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateLabel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsSelectionVisible() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSelectionVisible", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetLineStartPosition(BNM::IL2CPP::Il2CppObject* gen, int line) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLineStartPosition", 2);
				return __bnm__method__(gen, line);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetLineEndPosition(BNM::IL2CPP::Il2CppObject* gen, int line) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLineEndPosition", 2);
				return __bnm__method__(gen, line);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetDrawRangeToContainCaretPosition(int caretPos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDrawRangeToContainCaretPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](caretPos);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ForceLabelUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceLabelUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkGeometryAsDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkGeometryAsDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Rebuild(int update) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rebuild", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](update);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LayoutComplete() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LayoutComplete", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GraphicUpdateComplete() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GraphicUpdateComplete", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateGeometry() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGeometry", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AssignPositioningIfNeeded() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssignPositioningIfNeeded", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnFillVBO(BNM::IL2CPP::Il2CppObject* vbo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFillVBO", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vbo);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GenerateCaret(BNM::IL2CPP::Il2CppObject* vbo, BNM::Structures::Unity::Vector2 roundingOffset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateCaret", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vbo, roundingOffset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CreateCursorVerts() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCursorVerts", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GenerateHighlight(BNM::IL2CPP::Il2CppObject* vbo, BNM::Structures::Unity::Vector2 roundingOffset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateHighlight", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vbo, roundingOffset);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T Validate(BNM::Structures::Mono::String* text, int pos, char ch) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Validate", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, pos, ch);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ActivateInputField() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateInputField", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ActivateInputFieldInternal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateInputFieldInternal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSelect(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerClick(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerClick", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeactivateInputField() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateInputField", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDeselect(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeselect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSubmit(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSubmit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnforceContentType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnforceContentType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnforceTextHOverflow() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnforceTextHOverflow", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetToCustomIfContentTypeIsNot(int allowedContentTypes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetToCustomIfContentTypeIsNot", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](allowedContentTypes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetToCustom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetToCustom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoStateTransition(int state, bool instant) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoStateTransition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state, instant);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CalculateLayoutInputHorizontal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateLayoutInputHorizontal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CalculateLayoutInputVertical() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateLayoutInputVertical", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_minWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_preferredWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_preferredWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_flexibleWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flexibleWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_minHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_preferredHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_preferredHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_flexibleHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flexibleHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_layoutPriority() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_layoutPriority", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UI_ICanvasElement_get_transform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UI.ICanvasElement.get_transform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
