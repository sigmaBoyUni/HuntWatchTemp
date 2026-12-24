#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class TextInputBaseField$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TextInputBaseField`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.CustomStyleProperty`1<UnityEngine.Color> */
			template <typename T = void* /*GENERICTYPE*/> static T s_SelectionColorProperty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SelectionColorProperty");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.CustomStyleProperty`1<UnityEngine.Color> */
			static void set_s_SelectionColorProperty(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_SelectionColorProperty");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.CustomStyleProperty`1<UnityEngine.Color> */
			template <typename T = void* /*GENERICTYPE*/> static T s_CursorColorProperty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_CursorColorProperty");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.CustomStyleProperty`1<UnityEngine.Color> */
			static void set_s_CursorColorProperty(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_CursorColorProperty");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_VisualInputTabIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VisualInputTabIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_VisualInputTabIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_VisualInputTabIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.TextInputBaseField`1/TextInputBase<TValueType> */
			template <typename T = void* /*GENERICTYPE*/> T m_TextInputBase() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextInputBase");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.TextInputBaseField`1/TextInputBase<TValueType> */
			void set_m_TextInputBase(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_TextInputBase");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ITextHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $iTextHandle$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$iTextHandle$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ITextHandle */
			void set_$iTextHandle$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$iTextHandle$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ussClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ussClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ussClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ussClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T labelUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("labelUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_labelUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("labelUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T inputUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inputUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_inputUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("inputUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T singleLineInputUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("singleLineInputUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_singleLineInputUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("singleLineInputUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T multilineInputUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("multilineInputUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_multilineInputUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("multilineInputUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T textInputUssName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textInputUssName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_textInputUssName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("textInputUssName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T onIsReadOnlyChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onIsReadOnlyChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Boolean> */
			void set_onIsReadOnlyChanged(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onIsReadOnlyChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.TextInputBaseField`1/TextInputBase<TValueType> */
			template <typename T = void* /*GENERICTYPE*/> T get_textInputBase() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_textInputBase", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_iTextHandle(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_iTextHandle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_text(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_text", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isReadOnly(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isReadOnly", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isPasswordField(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isPasswordField", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_maxLength(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxLength", 1);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_maskChar(char $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maskChar", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnAttachToPanel(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAttachToPanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnFieldCustomStyleResolved(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFieldCustomStyleResolved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExecuteDefaultActionAtTarget(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDefaultActionAtTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateMixedValueContent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMixedValueContent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
