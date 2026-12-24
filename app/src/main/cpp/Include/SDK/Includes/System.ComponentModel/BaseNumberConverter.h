#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class BaseNumberConverter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "BaseNumberConverter", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AllowHex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowHex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_TargetType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TargetType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FromString(BNM::Structures::Mono::String* $value, int radix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, radix);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FromString_1(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* formatInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, formatInfo);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* formatInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, formatInfo);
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanConvertTo(BNM::IL2CPP::Il2CppObject* context, BNM::MonoType* destinationType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanConvertTo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, destinationType);
			}
			
		};
	}
}
