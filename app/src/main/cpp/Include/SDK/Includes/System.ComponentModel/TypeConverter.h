#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class TypeConverter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "TypeConverter", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_UseCompatibleTypeConverterBehavior() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_UseCompatibleTypeConverterBehavior");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_UseCompatibleTypeConverterBehavior(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_UseCompatibleTypeConverterBehavior");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T useCompatibleTypeConversion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useCompatibleTypeConversion");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_useCompatibleTypeConversion(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useCompatibleTypeConversion");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_UseCompatibleTypeConversion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseCompatibleTypeConversion", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanConvertFrom(BNM::MonoType* sourceType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanConvertFrom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanConvertFrom_1(BNM::IL2CPP::Il2CppObject* context, BNM::MonoType* sourceType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanConvertFrom", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, sourceType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanConvertTo(BNM::MonoType* destinationType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanConvertTo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destinationType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanConvertTo_1(BNM::IL2CPP::Il2CppObject* context, BNM::MonoType* destinationType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanConvertTo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, destinationType);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ConvertFrom(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertFrom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ConvertFrom_1(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* culture, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertFrom", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, culture, $value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ConvertFromInvariantString(BNM::Structures::Mono::String* text) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertFromInvariantString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ConvertFromInvariantString_1(BNM::IL2CPP::Il2CppObject* context, BNM::Structures::Mono::String* text) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertFromInvariantString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, text);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ConvertFromString(BNM::Structures::Mono::String* text) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertFromString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ConvertFromString_1(BNM::IL2CPP::Il2CppObject* context, BNM::Structures::Mono::String* text) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertFromString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, text);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ConvertFromString_2(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* culture, BNM::Structures::Mono::String* text) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertFromString", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, culture, text);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ConvertTo(BNM::IL2CPP::Il2CppObject* $value, BNM::MonoType* destinationType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertTo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, destinationType);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ConvertTo_1(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* culture, BNM::IL2CPP::Il2CppObject* $value, BNM::MonoType* destinationType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertTo", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, culture, $value, destinationType);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ConvertToInvariantString(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertToInvariantString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ConvertToInvariantString_1(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertToInvariantString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, $value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ConvertToString(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertToString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ConvertToString_1(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertToString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, $value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ConvertToString_2(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* culture, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertToString", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, culture, $value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateInstance(BNM::IL2CPP::Il2CppObject* propertyValues) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertyValues);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateInstance_1(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* propertyValues) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, propertyValues);
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetConvertFromException(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConvertFromException", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetConvertToException(BNM::IL2CPP::Il2CppObject* $value, BNM::MonoType* destinationType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConvertToException", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, destinationType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetCreateInstanceSupported() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCreateInstanceSupported", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetCreateInstanceSupported_1(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCreateInstanceSupported", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProperties(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperties", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProperties_1(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperties", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, $value);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProperties_2(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* $value, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperties", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, $value, attributes);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetPropertiesSupported() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertiesSupported", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetPropertiesSupported_1(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertiesSupported", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Collections.ICollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetStandardValues() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStandardValues", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.TypeConverter/StandardValuesCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetStandardValues_1(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStandardValues", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetStandardValuesExclusive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStandardValuesExclusive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetStandardValuesExclusive_1(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStandardValuesExclusive", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetStandardValuesSupported() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStandardValuesSupported", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetStandardValuesSupported_1(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStandardValuesSupported", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsValid(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValid", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsValid_1(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValid", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, $value);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T SortProperties(BNM::IL2CPP::Il2CppObject* props, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* names) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortProperties", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](props, names);
			}
			
		};
	}
}
