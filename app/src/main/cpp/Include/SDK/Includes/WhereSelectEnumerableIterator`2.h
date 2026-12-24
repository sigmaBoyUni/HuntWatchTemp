#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class WhereSelectEnumerableIterator$2 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "WhereSelectEnumerableIterator`2", BNM::Image("System.Core.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TSource> */
		template <typename T = void* /*GENERICTYPE*/> T source() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("source");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IEnumerable`1<TSource> */
		void set_source(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("source");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`2<TSource,System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T predicate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("predicate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`2<TSource,System.Boolean> */
		void set_predicate(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("predicate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`2<TSource,TResult> */
		template <typename T = void* /*GENERICTYPE*/> T selector() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("selector");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`2<TSource,TResult> */
		void set_selector(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("selector");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<TSource> */
		template <typename T = void* /*GENERICTYPE*/> T enumerator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enumerator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IEnumerator`1<TSource> */
		void set_enumerator(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("enumerator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Linq.Enumerable/Iterator`1<TResult> */
		template <typename T = void* /*GENERICTYPE*/> T Clone() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T MoveNext() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveNext", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TResult2> */
		template <typename T = void* /*GENERICTYPE*/> T Select(void* /*GENERICTYPE*/ selector) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Select", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selector);
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TResult> */
		template <typename T = void* /*GENERICTYPE*/> T Where(void* /*GENERICTYPE*/ predicate) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Where", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](predicate);
		}
		
	};
}
