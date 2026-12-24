#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class ReferenceConverter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "ReferenceConverter", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_none() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_none");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_none(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_none");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T _type() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set__type(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("_type");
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
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ConvertTo(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* culture, BNM::IL2CPP::Il2CppObject* $value, BNM::MonoType* destinationType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertTo", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, culture, $value, destinationType);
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
			template <typename T = bool> T IsValueAllowed(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValueAllowed", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, $value);
			}
			
		};
	}
}
