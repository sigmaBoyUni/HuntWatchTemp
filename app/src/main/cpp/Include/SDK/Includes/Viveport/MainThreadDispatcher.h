#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	class MainThreadDispatcher : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Viveport", "MainThreadDispatcher", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Queue`1<System.Action> */
		template <typename T = void* /*GENERICTYPE*/> static T actions() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("actions");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Queue`1<System.Action> */
		static void set_actions(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("actions");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.MainThreadDispatcher */
		template <typename T = Viveport::MainThreadDispatcher*> static T instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.MainThreadDispatcher */
		static void set_instance(Viveport::MainThreadDispatcher* value) {
			static BNM::Field<Viveport::MainThreadDispatcher*> __bnm__field__ = StaticClass().GetField("instance");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Viveport.MainThreadDispatcher */
		template <typename T = Viveport::MainThreadDispatcher*> static T Instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Instance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Enqueue(BNM::IL2CPP::Il2CppObject* action) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enqueue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Enqueue_1(BNM::IL2CPP::Il2CppObject* action) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enqueue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Enqueue_2(void* /*GENERICTYPE*/ action, void* param1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enqueue", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, param1);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Enqueue_3(void* /*GENERICTYPE*/ action, void* param1, void* param2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enqueue", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, param1, param2);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Enqueue_4(void* /*GENERICTYPE*/ action, void* param1, void* param2, void* param3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enqueue", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, param1, param2, param3);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Enqueue_5(void* /*GENERICTYPE*/ action, void* param1, void* param2, void* param3, void* param4) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enqueue", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, param1, param2, param3, param4);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ActionWrapper(BNM::IL2CPP::Il2CppObject* action) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActionWrapper", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ActionWrapper_1(void* /*GENERICTYPE*/ action, void* param1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActionWrapper", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, param1);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ActionWrapper_2(void* /*GENERICTYPE*/ action, void* param1, void* param2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActionWrapper", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, param1, param2);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ActionWrapper_3(void* /*GENERICTYPE*/ action, void* param1, void* param2, void* param3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActionWrapper", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, param1, param2, param3);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ActionWrapper_4(void* /*GENERICTYPE*/ action, void* param1, void* param2, void* param3, void* param4) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActionWrapper", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, param1, param2, param3, param4);
		}
		
	};
}
