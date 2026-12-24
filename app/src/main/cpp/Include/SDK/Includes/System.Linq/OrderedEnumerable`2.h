#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Linq {
		class OrderedEnumerable$2 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Linq", "OrderedEnumerable`2", BNM::Image("System.Core.dll"));
			}
			
			/* @brief Orig Type: System.Linq.OrderedEnumerable`1<TElement> */
			template <typename T = void* /*GENERICTYPE*/> T parent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("parent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Linq.OrderedEnumerable`1<TElement> */
			void set_parent(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("parent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			template <typename T = void* /*GENERICTYPE*/> T GetEnumerableSorter(void* /*GENERICTYPE*/ next) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerableSorter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](next);
			}
			
		};
	}
}
