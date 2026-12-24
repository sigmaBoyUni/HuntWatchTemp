#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class ImmutableList : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "ImmutableList", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				/* @brief Orig Type: System.Collections.IList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T innerList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("innerList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.IList */
				void set_innerList(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("innerList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IList_get_Item(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_IList_set_Item(int index, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_Generic_IListSystem_Object_get_Item(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IList<System.Object>.get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_Generic_IListSystem_Object_set_Item(int index, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IList<System.Object>.set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Contains(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyTo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int arrayIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, arrayIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyTo_1(BNM::IL2CPP::Il2CppObject* array, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<System.Object> */
				template <typename T = void* /*GENERICTYPE*/> T System_Collections_Generic_IEnumerableSystem_Object_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IEnumerable<System.Object>.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T System_Collections_IList_Add(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_IList_Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_IList_Insert(int index, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Insert", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_IList_Remove(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_IList_RemoveAt(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.RemoveAt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T IndexOf(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_Generic_IListSystem_Object_RemoveAt(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IList<System.Object>.RemoveAt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_Generic_IListSystem_Object_Insert(int index, BNM::IL2CPP::Il2CppObject* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IList<System.Object>.Insert", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_Generic_ICollectionSystem_Object_Add(BNM::IL2CPP::Il2CppObject* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<System.Object>.Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_Generic_ICollectionSystem_Object_Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<System.Object>.Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_Collections_Generic_ICollectionSystem_Object_Remove(BNM::IL2CPP::Il2CppObject* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<System.Object>.Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				
			};
		}
	}
}
