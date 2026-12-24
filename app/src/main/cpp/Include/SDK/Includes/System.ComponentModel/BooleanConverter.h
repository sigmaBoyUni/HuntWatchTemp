#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class BooleanConverter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "BooleanConverter", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.ComponentModel.TypeConverter/StandardValuesCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_values() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_values");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.TypeConverter/StandardValuesCollection */
			static void set_s_values(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_values");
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
			
		};
	}
}
