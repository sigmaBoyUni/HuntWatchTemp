#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class NullableConverter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "NullableConverter", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T $NullableType$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$NullableType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set_$NullableType$(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("$NullableType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T $UnderlyingType$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UnderlyingType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set_$UnderlyingType$(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("$UnderlyingType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.TypeConverter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $UnderlyingTypeConverter$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UnderlyingTypeConverter$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.TypeConverter */
			void set_$UnderlyingTypeConverter$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$UnderlyingTypeConverter$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanConvertFrom(BNM::IL2CPP::Il2CppObject* context, BNM::MonoType* sourceType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanConvertFrom", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, sourceType);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ConvertFrom(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* culture, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertFrom", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, culture, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanConvertTo(BNM::IL2CPP::Il2CppObject* context, BNM::MonoType* destinationType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanConvertTo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, destinationType);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ConvertTo(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* culture, BNM::IL2CPP::Il2CppObject* $value, BNM::MonoType* destinationType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertTo", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, culture, $value, destinationType);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateInstance(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* propertyValues) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, propertyValues);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetCreateInstanceSupported(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCreateInstanceSupported", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProperties(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* $value, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperties", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, $value, attributes);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetPropertiesSupported(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertiesSupported", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.ComponentModel.TypeConverter/StandardValuesCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetStandardValues(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStandardValues", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetStandardValuesExclusive(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStandardValuesExclusive", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetStandardValuesSupported(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStandardValuesSupported", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsValid(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValid", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, $value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_NullableType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NullableType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_UnderlyingType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnderlyingType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.TypeConverter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_UnderlyingTypeConverter() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnderlyingTypeConverter", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
