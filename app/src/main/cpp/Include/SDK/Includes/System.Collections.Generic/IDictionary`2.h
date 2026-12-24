#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			class IDictionary$2
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "IDictionary`2", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: TValue */
				template <typename T = void*> T get_Item(void* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Item(void* key, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
				}
				/* @brief Orig Type: System.Collections.Generic.ICollection`1<TKey> */
				template <typename T = void* /*GENERICTYPE*/> T get_Keys() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Keys", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.ICollection`1<TValue> */
				template <typename T = void* /*GENERICTYPE*/> T get_Values() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Values", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ContainsKey(void* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsKey", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add(void* key, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Remove(void* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetValue(void* key, void** $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
				}
				
			};
		}
	}
}
