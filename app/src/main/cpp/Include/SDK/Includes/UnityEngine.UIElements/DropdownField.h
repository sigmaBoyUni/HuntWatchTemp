#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class DropdownField : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "DropdownField", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T m_Choices() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Choices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_m_Choices(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Choices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.TextElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TextElement() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextElement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.TextElement */
			void set_m_TextElement(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TextElement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ArrowElement() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ArrowElement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_ArrowElement(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ArrowElement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> T m_FormatSelectedValueCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FormatSelectedValueCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`2<System.String,System.String> */
			void set_m_FormatSelectedValueCallback(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_FormatSelectedValueCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> T m_FormatListItemCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FormatListItemCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`2<System.String,System.String> */
			void set_m_FormatListItemCallback(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_FormatListItemCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`1<UnityEngine.UIElements.IGenericMenu> */
			template <typename T = void* /*GENERICTYPE*/> T createMenuCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("createMenuCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`1<UnityEngine.UIElements.IGenericMenu> */
			void set_createMenuCallback(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("createMenuCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_Index() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_Index(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ussClassNameBasePopupField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ussClassNameBasePopupField");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ussClassNameBasePopupField(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ussClassNameBasePopupField");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T textUssClassNameBasePopupField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textUssClassNameBasePopupField");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_textUssClassNameBasePopupField(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("textUssClassNameBasePopupField");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T arrowUssClassNameBasePopupField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("arrowUssClassNameBasePopupField");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_arrowUssClassNameBasePopupField(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("arrowUssClassNameBasePopupField");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T labelUssClassNameBasePopupField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("labelUssClassNameBasePopupField");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_labelUssClassNameBasePopupField(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("labelUssClassNameBasePopupField");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T inputUssClassNameBasePopupField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inputUssClassNameBasePopupField");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_inputUssClassNameBasePopupField(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("inputUssClassNameBasePopupField");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ussClassNamePopupField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ussClassNamePopupField");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ussClassNamePopupField(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ussClassNamePopupField");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T labelUssClassNamePopupField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("labelUssClassNamePopupField");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_labelUssClassNamePopupField(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("labelUssClassNamePopupField");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T inputUssClassNamePopupField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inputUssClassNamePopupField");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_inputUssClassNamePopupField(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("inputUssClassNamePopupField");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.TextElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_textElement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_textElement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetValueToDisplay() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueToDisplay", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetListItemToDisplay(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetListItemToDisplay", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_index(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_index", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddMenuItems(BNM::IL2CPP::Il2CppObject* menu) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddMenuItems", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](menu);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ChangeValueFromMenu(BNM::Structures::Mono::String* menuItem) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeValueFromMenu", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](menuItem);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_choices(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_choices", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_value() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_value", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_value(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_value", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetValueWithoutNotify(BNM::Structures::Mono::String* newValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValueWithoutNotify", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newValue);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExecuteDefaultActionAtTarget(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDefaultActionAtTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ShowMenu() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShowMenu", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateMixedValueContent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMixedValueContent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
