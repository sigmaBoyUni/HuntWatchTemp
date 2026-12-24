#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class FastList$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "FastList`1", BNM::Image("Oculus.AudioManager.dll"));
		}
		
		/* @brief Orig Type: T[] */
		template <typename T = void*> T array() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("array");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: T[] */
		void set_array(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("array");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T size() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("size");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_size(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("size");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Count_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Count_1(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Count", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T get_Item_1(int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Item_1(int i, void* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Add_1(void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddUnique_1(void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddUnique", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddRange_1(void* /*GENERICTYPE*/ items) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRange", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](items);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Insert_1(int index, void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Insert", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, item);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Remove_1(void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveAt_1(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAt", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T RemoveFast_1(void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFast", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveAtFast_1(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAtFast", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Contains_1(void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T IndexOf_1(void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T Pop_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pop", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> T ToArray_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToArray", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Sort_1(void* /*GENERICTYPE*/ comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comparer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InsertionSort_1(void* /*GENERICTYPE*/ comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertionSort", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comparer);
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<T> */
		template <typename T = void* /*GENERICTYPE*/> T GetEnumerator_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T Find_1(void* /*GENERICTYPE*/ match) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Find", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](match);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Allocate_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Allocate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Trim_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Trim", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Release_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
