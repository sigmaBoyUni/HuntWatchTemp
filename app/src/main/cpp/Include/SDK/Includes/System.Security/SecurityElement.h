#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		class SecurityElement : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Security", "SecurityElement", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T text() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("text");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_text(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("text");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T tag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tag");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_tag(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("tag");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T attributes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("attributes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.ArrayList */
			void set_attributes(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("attributes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T children() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("children");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.ArrayList */
			void set_children(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("children");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T invalid_tag_chars() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("invalid_tag_chars");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_invalid_tag_chars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("invalid_tag_chars");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T invalid_text_chars() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("invalid_text_chars");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_invalid_text_chars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("invalid_text_chars");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T invalid_attr_name_chars() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("invalid_attr_name_chars");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_invalid_attr_name_chars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("invalid_attr_name_chars");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T invalid_attr_value_chars() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("invalid_attr_value_chars");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_invalid_attr_value_chars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("invalid_attr_value_chars");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T invalid_chars() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("invalid_chars");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_invalid_chars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("invalid_chars");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Children() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Children", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Tag() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Tag", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Text(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Text", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddAttribute(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddAttribute", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddChild(System::Security::SecurityElement* child) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddChild", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](child);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Attribute(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Attribute", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Escape(BNM::Structures::Mono::String* str) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Escape", 1);
				return __bnm__method__(str);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Unescape(BNM::Structures::Mono::String* str) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unescape", 1);
				return __bnm__method__(str);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsValidAttributeName(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidAttributeName", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsValidAttributeValue(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidAttributeValue", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsValidTag(BNM::Structures::Mono::String* tag) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidTag", 1);
				return __bnm__method__(tag);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsValidText(BNM::Structures::Mono::String* text) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidText", 1);
				return __bnm__method__(text);
			}
			/* @brief Orig Type: System.Security.SecurityElement */
			template <typename T = System::Security::SecurityElement*> T SearchForChildByTag(BNM::Structures::Mono::String* tag) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchForChildByTag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tag);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T SearchForTextOfTag(BNM::Structures::Mono::String* tag) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchForTextOfTag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tag);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ToXml(BNM::IL2CPP::Il2CppObject* s, int level) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToXml", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, level);
			}
			/* @brief Orig Type: System.Security.SecurityElement/SecurityAttribute */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAttribute(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttribute", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_m_strText(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_m_strText", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T SearchForTextOfLocalName(BNM::Structures::Mono::String* strLocalName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchForTextOfLocalName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](strLocalName);
			}
			
		};
	}
}
