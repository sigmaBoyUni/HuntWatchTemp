#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Component : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Component", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_transform() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Component::get_transform");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_gameObject() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Component::get_gameObject");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.Component */
		template <typename T = UnityEngine::Component*> T GetComponent(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetComponentFastPath(BNM::MonoType* type, BNM::Types::nuint oneFurtherThanResultValue) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::MonoType*, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::Component::GetComponentFastPath");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, type, oneFurtherThanResultValue);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T GetComponent_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryGetComponent(void** component) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetComponent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
		}
		/* @brief Orig Type: UnityEngine.Component */
		template <typename T = UnityEngine::Component*> T GetComponentInChildren(BNM::MonoType* t, bool includeInactive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentInChildren", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t, includeInactive);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T GetComponentInChildren_1(bool includeInactive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentInChildren", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includeInactive);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T GetComponentInChildren_2() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentInChildren", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Component[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetComponentsInChildren(BNM::MonoType* t, bool includeInactive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsInChildren", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t, includeInactive);
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> T GetComponentsInChildren_1(bool includeInactive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsInChildren", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includeInactive);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetComponentsInChildren_2(bool includeInactive, void* /*GENERICTYPE*/ result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsInChildren", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includeInactive, result);
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> T GetComponentsInChildren_3() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsInChildren", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetComponentsInChildren_4(void* /*GENERICTYPE*/ results) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsInChildren", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](results);
		}
		/* @brief Orig Type: UnityEngine.Component */
		template <typename T = UnityEngine::Component*> T GetComponentInParent(BNM::MonoType* t, bool includeInactive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentInParent", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t, includeInactive);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T GetComponentInParent_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentInParent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> T GetComponentsInParent(bool includeInactive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsInParent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includeInactive);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetComponentsInParent_1(bool includeInactive, void* /*GENERICTYPE*/ results) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsInParent", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includeInactive, results);
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> T GetComponentsInParent_2() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsInParent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetComponentsForListInternal(BNM::MonoType* searchType, BNM::IL2CPP::Il2CppObject* resultList) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::MonoType*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Component::GetComponentsForListInternal");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, searchType, resultList);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetComponents(BNM::MonoType* type, void* /*GENERICTYPE*/ results) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponents", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, results);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetComponents_1(void* /*GENERICTYPE*/ results) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponents", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](results);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_tag() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tag", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_tag(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_tag", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> T GetComponents_2() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponents", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CompareTag(BNM::Structures::Mono::String* tag) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareTag", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tag);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SendMessage(BNM::Structures::Mono::String* methodName, BNM::IL2CPP::Il2CppObject* $value, int options) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Component::SendMessage");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, methodName, $value, options);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BroadcastMessage(BNM::Structures::Mono::String* methodName, BNM::IL2CPP::Il2CppObject* parameter, int options) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Component::BroadcastMessage");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, methodName, parameter, options);
		}
		
	};
}
