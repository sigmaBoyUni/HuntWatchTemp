#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			class LowLevelList$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "LowLevelList`1", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T _defaultCapacity() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_defaultCapacity");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set__defaultCapacity(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_defaultCapacity");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: T[] */
				template <typename T = void*> T _items() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_items");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: T[] */
				void set__items(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_items");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _size() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__size(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _version() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_version");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__version(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_version");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: T[] */
				template <typename T = void*> static T s_emptyArray() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_emptyArray");
					return __bnm__field__();
				}
				/* @param value Orig Type: T[] */
				static void set_s_emptyArray(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("s_emptyArray");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Capacity() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Capacity", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Capacity(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Capacity", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Count() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: T */
				template <typename T = void*> T get_Item(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Item(int index, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EnsureCapacity(int min) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureCapacity", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](min);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddRange(void* /*GENERICTYPE*/ collection) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRange", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](collection);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Contains(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyTo(void* array, int arrayIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, arrayIndex);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T IndexOf(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Insert(int index, void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Insert", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InsertRange(int index, void* /*GENERICTYPE*/ collection) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertRange", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, collection);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Remove(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T RemoveAll(void* /*GENERICTYPE*/ match) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAll", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](match);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveAt(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				
			};
		}
	}
}
