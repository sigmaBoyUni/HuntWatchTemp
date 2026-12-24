#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Linq {
		class EnumerableSorter$2 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Linq", "EnumerableSorter`2", BNM::Image("System.Core.dll"));
			}
			
			/* @brief Orig Type: System.Func`2<TElement,TKey> */
			template <typename T = void* /*GENERICTYPE*/> T keySelector() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keySelector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`2<TElement,TKey> */
			void set_keySelector(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("keySelector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.IComparer`1<TKey> */
			template <typename T = void* /*GENERICTYPE*/> T comparer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("comparer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.IComparer`1<TKey> */
			void set_comparer(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("comparer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T descending() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("descending");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_descending(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("descending");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Linq.EnumerableSorter`1<TElement> */
			template <typename T = void* /*GENERICTYPE*/> T next() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("next");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Linq.EnumerableSorter`1<TElement> */
			void set_next(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("next");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TKey[] */
			template <typename T = void*> T keys() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keys");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TKey[] */
			void set_keys(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("keys");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ComputeKeys(void* elements, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeKeys", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](elements, count);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T CompareKeys(int index1, int index2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareKeys", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index1, index2);
			}
			
		};
	}
}
