#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Linq {
		class OrderedEnumerable$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Linq", "OrderedEnumerable`1", BNM::Image("System.Core.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TElement> */
			template <typename T = void* /*GENERICTYPE*/> T source() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("source");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.IEnumerable`1<TElement> */
			void set_source(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("source");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<TElement> */
			template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Linq.EnumerableSorter`1<TElement> */
			template <typename T = void* /*GENERICTYPE*/> T GetEnumerableSorter(void* /*GENERICTYPE*/ next) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerableSorter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](next);
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Linq.IOrderedEnumerable`1<TElement> */
			template <typename T = void* /*GENERICTYPE*/> T System_Linq_IOrderedEnumerableTElement_CreateOrderedEnumerable(void* /*GENERICTYPE*/ keySelector, void* /*GENERICTYPE*/ comparer, bool descending) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Linq.IOrderedEnumerable<TElement>.CreateOrderedEnumerable", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](keySelector, comparer, descending);
			}
			
		};
	}
}
