#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		class ArrayList : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Collections", "ArrayList", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _items() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_items");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object[] */
			void set__items(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_items");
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
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _syncRoot() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_syncRoot");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set__syncRoot(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_syncRoot");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MaxArrayLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxArrayLength");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MaxArrayLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxArrayLength");
				__bnm__field__.Set(value);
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsFixedSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFixedSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsReadOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsSynchronized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSynchronized", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SyncRoot() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SyncRoot", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Item(int index, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
			}
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = System::Collections::ArrayList*> static T Adapter(BNM::IL2CPP::Il2CppObject* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Adapter", 1);
				return __bnm__method__(list);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Add(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddRange(BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Contains(BNM::IL2CPP::Il2CppObject* item) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyTo(BNM::IL2CPP::Il2CppObject* array) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyTo_1(BNM::IL2CPP::Il2CppObject* array, int arrayIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, arrayIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyTo_2(int index, BNM::IL2CPP::Il2CppObject* array, int arrayIndex, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, array, arrayIndex, count);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnsureCapacity(int min) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureCapacity", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](min);
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T IndexOf(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Insert(int index, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Insert", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InsertRange(int index, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertRange", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, c);
			}
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = System::Collections::ArrayList*> static T ReadOnly(System::Collections::ArrayList* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOnly", 1);
				return __bnm__method__(list);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Remove(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveAt(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAt", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveRange(int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveRange", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, count);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Sort(BNM::IL2CPP::Il2CppObject* comparer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comparer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Sort_1(int index, int count, BNM::IL2CPP::Il2CppObject* comparer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, count, comparer);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ToArray() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToArray", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Array */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ToArray_1(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToArray", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			
		};
	}
}
