#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class MonoBehaviour : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "MonoBehaviour", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsInvoking() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInvoking", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CancelInvoke() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelInvoke", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(BNM::Structures::Mono::String* methodName, float time) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, time);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InvokeRepeating(BNM::Structures::Mono::String* methodName, float time, float repeatRate) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeRepeating", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, time, repeatRate);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CancelInvoke_1(BNM::Structures::Mono::String* methodName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsInvoking_1(BNM::Structures::Mono::String* methodName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInvoking", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName);
		}
		/* @brief Orig Type: UnityEngine.Coroutine */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T StartCoroutine(BNM::Structures::Mono::String* methodName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartCoroutine", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName);
		}
		/* @brief Orig Type: UnityEngine.Coroutine */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T StartCoroutine_1(BNM::Structures::Mono::String* methodName, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartCoroutine", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, $value);
		}
		/* @brief Orig Type: UnityEngine.Coroutine */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T StartCoroutine_2(BNM::IL2CPP::Il2CppObject* routine) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartCoroutine", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](routine);
		}
		/* @brief Orig Type: UnityEngine.Coroutine */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T StartCoroutine_Auto(BNM::IL2CPP::Il2CppObject* routine) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartCoroutine_Auto", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](routine);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StopCoroutine(BNM::IL2CPP::Il2CppObject* routine) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopCoroutine", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](routine);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StopCoroutine_1(BNM::IL2CPP::Il2CppObject* routine) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopCoroutine", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](routine);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StopCoroutine_2(BNM::Structures::Mono::String* methodName) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::MonoBehaviour::StopCoroutine");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, methodName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StopAllCoroutines() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::MonoBehaviour::StopAllCoroutines");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_useGUILayout() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::MonoBehaviour::get_useGUILayout");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_useGUILayout(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::MonoBehaviour::set_useGUILayout");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T print(BNM::IL2CPP::Il2CppObject* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("print", 1);
			return __bnm__method__(message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_CancelInvokeAll(UnityEngine::MonoBehaviour* self) {
			static auto __bnm__method__ = (T(*)(UnityEngine::MonoBehaviour*))BNM::GetExternMethod("UnityEngine::MonoBehaviour::Internal_CancelInvokeAll");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Internal_IsInvokingAll(UnityEngine::MonoBehaviour* self) {
			static auto __bnm__method__ = (T(*)(UnityEngine::MonoBehaviour*))BNM::GetExternMethod("UnityEngine::MonoBehaviour::Internal_IsInvokingAll");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InvokeDelayed(UnityEngine::MonoBehaviour* self, BNM::Structures::Mono::String* methodName, float time, float repeatRate) {
			static auto __bnm__method__ = (T(*)(UnityEngine::MonoBehaviour*, BNM::Structures::Mono::String*, float, float))BNM::GetExternMethod("UnityEngine::MonoBehaviour::InvokeDelayed");
			return (T)__bnm__method__(self, methodName, time, repeatRate);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CancelInvoke_2(UnityEngine::MonoBehaviour* self, BNM::Structures::Mono::String* methodName) {
			static auto __bnm__method__ = (T(*)(UnityEngine::MonoBehaviour*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::MonoBehaviour::CancelInvoke");
			return (T)__bnm__method__(self, methodName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsInvoking_2(UnityEngine::MonoBehaviour* self, BNM::Structures::Mono::String* methodName) {
			static auto __bnm__method__ = (T(*)(UnityEngine::MonoBehaviour*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::MonoBehaviour::IsInvoking");
			return (T)__bnm__method__(self, methodName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsObjectMonoBehaviour(BNM::UnityEngine::Object* obj) {
			static auto __bnm__method__ = (T(*)(BNM::UnityEngine::Object*))BNM::GetExternMethod("UnityEngine::MonoBehaviour::IsObjectMonoBehaviour");
			return (T)__bnm__method__(obj);
		}
		/* @brief Orig Type: UnityEngine.Coroutine */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T StartCoroutineManaged(BNM::Structures::Mono::String* methodName, BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::MonoBehaviour::StartCoroutineManaged");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, methodName, $value);
		}
		/* @brief Orig Type: UnityEngine.Coroutine */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T StartCoroutineManaged2(BNM::IL2CPP::Il2CppObject* enumerator) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::MonoBehaviour::StartCoroutineManaged2");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, enumerator);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StopCoroutineManaged(BNM::IL2CPP::Il2CppObject* routine) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::MonoBehaviour::StopCoroutineManaged");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, routine);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StopCoroutineFromEnumeratorManaged(BNM::IL2CPP::Il2CppObject* routine) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::MonoBehaviour::StopCoroutineFromEnumeratorManaged");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, routine);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetScriptClassName() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::MonoBehaviour::GetScriptClassName");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		
	};
}
