#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		namespace Collections {
			class IndexedSet$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UI.Collections", "IndexedSet`1", BNM::Image("UnityEngine.UI.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T m_List() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_List");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<T> */
				void set_m_List(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_List");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<T,System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T m_Dictionary() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Dictionary");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<T,System.Int32> */
				void set_m_Dictionary(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Dictionary");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_EnabledObjectCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnabledObjectCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_EnabledObjectCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_EnabledObjectCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add_1(void* item, bool isActive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item, isActive);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AddUnique(void* item, bool isActive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddUnique", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item, isActive);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T EnableItem(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableItem", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DisableItem(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableItem", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Remove(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				template <typename T = int> T get_Count() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Capacity() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Capacity", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsReadOnly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				template <typename T = void> T RemoveAt(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Swap(int index1, int index2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Swap", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index1, index2);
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
				template <typename T = void> T RemoveAll(void* /*GENERICTYPE*/ match) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAll", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](match);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Sort(void* /*GENERICTYPE*/ sortLayoutFunction) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sortLayoutFunction);
				}
				
			};
		}
	}
}
