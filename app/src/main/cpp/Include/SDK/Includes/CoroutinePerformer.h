#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class CoroutinePerformer : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "CoroutinePerformer", BNM::Image("Meta.WitAi.Lib.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $IsRunning$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsRunning$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$IsRunning$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsRunning$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _useUpdate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_useUpdate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__useUpdate(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_useUpdate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _method() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_method");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.IEnumerator */
		void set__method(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_method");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Coroutine */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _coroutine() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_coroutine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Coroutine */
		void set__coroutine(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_coroutine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsRunning() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsRunning", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsRunning(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsRunning", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CoroutineBegin(BNM::IL2CPP::Il2CppObject* asyncMethod, bool useUpdate) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CoroutineBegin", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncMethod, useUpdate);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CoroutineIterateEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CoroutineIterateEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CoroutineIterateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CoroutineIterateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T MoveNext(BNM::IL2CPP::Il2CppObject* method) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveNext", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](method);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CoroutineCancel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CoroutineCancel", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CoroutineComplete() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CoroutineComplete", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CoroutineUnload() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CoroutineUnload", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
