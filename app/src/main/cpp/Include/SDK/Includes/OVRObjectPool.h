#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRObjectPool

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRObjectPool", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: T */
		template <typename T = void*> static T Get() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<T> */
		template <typename T = void* /*GENERICTYPE*/> static T List() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("List", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<TKey,TValue> */
		template <typename T = void* /*GENERICTYPE*/> static T Dictionary() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dictionary", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<T> */
		template <typename T = void* /*GENERICTYPE*/> static T HashSet() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashSet", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Collections.Generic.Stack`1<T> */
		template <typename T = void* /*GENERICTYPE*/> static T Stack() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stack", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Collections.Generic.Queue`1<T> */
		template <typename T = void* /*GENERICTYPE*/> static T Queue() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Queue", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Return(void* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Return", 1);
			return __bnm__method__(obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Return_1(void* /*GENERICTYPE*/ set) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Return", 1);
			return __bnm__method__(set);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Return_2(void* /*GENERICTYPE*/ stack) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Return", 1);
			return __bnm__method__(stack);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Return_3(void* /*GENERICTYPE*/ queue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Return", 1);
			return __bnm__method__(queue);
		}
		
	};
}
