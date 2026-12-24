#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Linq {
		class Lookup$2 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Linq", "Lookup`2", BNM::Image("System.Core.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.IEqualityComparer`1<TKey> */
			template <typename T = void* /*GENERICTYPE*/> T comparer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("comparer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.IEqualityComparer`1<TKey> */
			void set_comparer(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("comparer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Linq.Lookup`2/Grouping<TKey,TElement>[] */
			template <typename T = void*> T groupings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("groupings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Linq.Lookup`2/Grouping<TKey,TElement>[] */
			void set_groupings(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("groupings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Linq.Lookup`2/Grouping<TKey,TElement> */
			template <typename T = void* /*GENERICTYPE*/> T lastGrouping() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastGrouping");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Linq.Lookup`2/Grouping<TKey,TElement> */
			void set_lastGrouping(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("lastGrouping");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T count() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("count");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_count(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("count");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Linq.Lookup`2<TKey,TElement> */
			template <typename T = void* /*GENERICTYPE*/> static T Create(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ keySelector, void* /*GENERICTYPE*/ elementSelector, void* /*GENERICTYPE*/ comparer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 4);
				return __bnm__method__(source, keySelector, elementSelector, comparer);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<System.Linq.IGrouping`2<TKey,TElement>> */
			template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T InternalGetHashCode(void* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetHashCode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Linq.Lookup`2/Grouping<TKey,TElement> */
			template <typename T = void* /*GENERICTYPE*/> T GetGrouping(void* key, bool create) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGrouping", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, create);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Resize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
