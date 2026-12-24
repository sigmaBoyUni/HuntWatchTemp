#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class UriTypeConverter : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "UriTypeConverter", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CanConvert(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanConvert", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CanConvertFrom(BNM::IL2CPP::Il2CppObject* context, BNM::MonoType* sourceType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanConvertFrom", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, sourceType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CanConvertTo(BNM::IL2CPP::Il2CppObject* context, BNM::MonoType* destinationType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanConvertTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, destinationType);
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
		
	};
}
