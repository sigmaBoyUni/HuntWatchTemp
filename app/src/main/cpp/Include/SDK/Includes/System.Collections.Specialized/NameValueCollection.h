#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Specialized {
			class NameValueCollection : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Specialized", "NameValueCollection", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _all() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_all");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String[] */
				void set__all(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_all");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _allKeys() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_allKeys");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String[] */
				void set__allKeys(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_allKeys");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InvalidateCachedArrays() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvalidateCachedArrays", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetAsOneString(BNM::IL2CPP::Il2CppObject* list) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAsOneString", 1);
					return __bnm__method__(list);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetAsStringArray(BNM::IL2CPP::Il2CppObject* list) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAsStringArray", 1);
					return __bnm__method__(list);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add(System::Collections::Specialized::NameValueCollection* c) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T HasKeys() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasKeys", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T InternalHasKeys() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalHasKeys", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add_1(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T Get(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetValues(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValues", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Set(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Remove(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Item(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Item(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T Get_1(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetValues_1(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValues", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetKey(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKey", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Item_1(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_AllKeys() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllKeys", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
