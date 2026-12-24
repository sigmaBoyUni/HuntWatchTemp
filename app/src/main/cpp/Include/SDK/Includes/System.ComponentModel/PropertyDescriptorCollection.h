#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class PropertyDescriptorCollection : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "PropertyDescriptorCollection", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = System::ComponentModel::PropertyDescriptorCollection*> static T Empty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Empty");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			static void set_Empty(System::ComponentModel::PropertyDescriptorCollection* value) {
				static BNM::Field<System::ComponentModel::PropertyDescriptorCollection*> __bnm__field__ = StaticClass().GetField("Empty");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.IDictionary */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _cachedFoundProperties() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cachedFoundProperties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.IDictionary */
			void set__cachedFoundProperties(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cachedFoundProperties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _cachedIgnoreCase() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cachedIgnoreCase");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__cachedIgnoreCase(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_cachedIgnoreCase");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _properties() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_properties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.PropertyDescriptor[] */
			void set__properties(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_properties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _namedSort() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_namedSort");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set__namedSort(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_namedSort");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.IComparer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _comparer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_comparer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.IComparer */
			void set__comparer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_comparer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _propsOwned() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_propsOwned");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__propsOwned(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_propsOwned");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _needSort() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_needSort");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__needSort(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_needSort");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _readOnly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_readOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__readOnly(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_readOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _internalSyncObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_internalSyncObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set__internalSyncObject(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_internalSyncObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $Count$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Count$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$Count$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Count$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Count() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Count(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Count", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item_1(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Add(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Contains(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyTo(BNM::IL2CPP::Il2CppObject* array, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnsurePropsOwned() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsurePropsOwned", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnsureSize(int sizeNeeded) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sizeNeeded);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Find(BNM::Structures::Mono::String* name, bool ignoreCase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Find", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, ignoreCase);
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
			template <typename T = void> T Remove(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveAt(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAt", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = System::ComponentModel::PropertyDescriptorCollection*> T Sort() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = System::ComponentModel::PropertyDescriptorCollection*> T Sort_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* names) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](names);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = System::ComponentModel::PropertyDescriptorCollection*> T Sort_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* names, BNM::IL2CPP::Il2CppObject* comparer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](names, comparer);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = System::ComponentModel::PropertyDescriptorCollection*> T Sort_3(BNM::IL2CPP::Il2CppObject* comparer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comparer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalSort(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* names) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalSort", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](names);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalSort_1(BNM::IL2CPP::Il2CppObject* sorter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalSort", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sorter);
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T System_Collections_ICollection_get_IsSynchronized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.get_IsSynchronized", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_ICollection_get_SyncRoot() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.get_SyncRoot", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T System_Collections_ICollection_get_Count() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.get_Count", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Collections_IList_Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Collections_IDictionary_Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Collections_IList_RemoveAt(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.RemoveAt", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Collections_IDictionary_Add(BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.Add", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T System_Collections_IDictionary_Contains(BNM::IL2CPP::Il2CppObject* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.Contains", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Collections.IDictionaryEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IDictionary_GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T System_Collections_IDictionary_get_IsFixedSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.get_IsFixedSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T System_Collections_IDictionary_get_IsReadOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.get_IsReadOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IDictionary_get_Item(BNM::IL2CPP::Il2CppObject* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Collections_IDictionary_set_Item(BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.set_Item", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
			}
			/* @brief Orig Type: System.Collections.ICollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IDictionary_get_Keys() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.get_Keys", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.ICollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IDictionary_get_Values() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.get_Values", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Collections_IDictionary_Remove(BNM::IL2CPP::Il2CppObject* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.Remove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T System_Collections_IList_Add(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T System_Collections_IList_Contains(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Contains", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T System_Collections_IList_IndexOf(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.IndexOf", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Collections_IList_Insert(int index, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Insert", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T System_Collections_IList_get_IsReadOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.get_IsReadOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T System_Collections_IList_get_IsFixedSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.get_IsFixedSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Collections_IList_Remove(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Remove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IList_get_Item(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Collections_IList_set_Item(int index, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.set_Item", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
			}
			
		};
	}
}
