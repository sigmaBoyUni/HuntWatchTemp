#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class TrackingStringDictionary : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "TrackingStringDictionary", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _isReadOnly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__isReadOnly(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _isChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__isChanged(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsChanged(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add(BNM::Structures::Mono::String* key, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Remove(BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Item(BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Item(BNM::Structures::Mono::String* key, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
			}
			
		};
	}
}
