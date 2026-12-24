#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Iterator$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Iterator`1", BNM::Image("System.Core.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T threadId() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("threadId");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_threadId(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("threadId");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T state() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("state");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_state(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("state");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TSource */
		template <typename T = void*> T current() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("current");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TSource */
		void set_current(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("current");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: TSource */
		template <typename T = void*> T get_Current() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Current", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Linq.Enumerable/Iterator`1<TSource> */
		template <typename T = void* /*GENERICTYPE*/> T Clone() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<TSource> */
		template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T MoveNext() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveNext", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TResult> */
		template <typename T = void* /*GENERICTYPE*/> T Select(void* /*GENERICTYPE*/ selector) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Select", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selector);
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TSource> */
		template <typename T = void* /*GENERICTYPE*/> T Where(void* /*GENERICTYPE*/ predicate) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Where", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](predicate);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerator_get_Current() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerator.get_Current", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_IEnumerator_Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerator.Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
