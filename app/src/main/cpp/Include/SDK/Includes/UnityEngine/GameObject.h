#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class GameObject : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GameObject", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = UnityEngine::GameObject*> static T CreatePrimitive(int type) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::GameObject::CreatePrimitive");
			return (T)__bnm__method__(type);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T GetComponent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Component */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetComponent_1(BNM::MonoType* type) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::MonoType*))BNM::GetExternMethod("UnityEngine::GameObject::GetComponent");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, type);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetComponentFastPath(BNM::MonoType* type, BNM::Types::nuint oneFurtherThanResultValue) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::MonoType*, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::GameObject::GetComponentFastPath");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, type, oneFurtherThanResultValue);
		}
		/* @brief Orig Type: UnityEngine.Component */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetComponentByName(BNM::Structures::Mono::String* type) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::GameObject::GetComponentByName");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, type);
		}
		/* @brief Orig Type: UnityEngine.Component */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetComponent_2(BNM::Structures::Mono::String* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: UnityEngine.Component */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetComponentInChildren(BNM::MonoType* type, bool includeInactive) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::MonoType*, bool))BNM::GetExternMethod("UnityEngine::GameObject::GetComponentInChildren");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, type, includeInactive);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T GetComponentInChildren_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentInChildren", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T GetComponentInChildren_2(bool includeInactive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentInChildren", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includeInactive);
		}
		/* @brief Orig Type: UnityEngine.Component */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetComponentInParent(BNM::MonoType* type, bool includeInactive) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::MonoType*, bool))BNM::GetExternMethod("UnityEngine::GameObject::GetComponentInParent");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, type, includeInactive);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T GetComponentInParent_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentInParent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T GetComponentInParent_2(bool includeInactive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentInParent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includeInactive);
		}
		/* @brief Orig Type: System.Array */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetComponentsInternal(BNM::MonoType* type, bool useSearchTypeAsArrayReturnType, bool recursive, bool includeInactive, bool reverse, BNM::IL2CPP::Il2CppObject* resultList) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::MonoType*, bool, bool, bool, bool, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GameObject::GetComponentsInternal");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, type, useSearchTypeAsArrayReturnType, recursive, includeInactive, reverse, resultList);
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> T GetComponents() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponents", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetComponents_1(void* /*GENERICTYPE*/ results) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponents", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](results);
		}
		/* @brief Orig Type: UnityEngine.Component[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetComponentsInChildren(BNM::MonoType* type, bool includeInactive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsInChildren", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, includeInactive);
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> T GetComponentsInChildren_1(bool includeInactive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsInChildren", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includeInactive);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetComponentsInChildren_2(bool includeInactive, void* /*GENERICTYPE*/ results) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsInChildren", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includeInactive, results);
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
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetComponentsInParent(bool includeInactive, void* /*GENERICTYPE*/ results) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsInParent", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includeInactive, results);
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> T GetComponentsInParent_1(bool includeInactive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsInParent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includeInactive);
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> T GetComponentsInParent_2() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsInParent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryGetComponent(void** component) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetComponent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TryGetComponentFastPath(BNM::MonoType* type, BNM::Types::nuint oneFurtherThanResultValue) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::MonoType*, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::GameObject::TryGetComponentFastPath");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, type, oneFurtherThanResultValue);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SendMessage(BNM::Structures::Mono::String* methodName, int options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendMessage", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, options);
		}
		/* @brief Orig Type: UnityEngine.Component */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Internal_AddComponentWithType(BNM::MonoType* componentType) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::MonoType*))BNM::GetExternMethod("UnityEngine::GameObject::Internal_AddComponentWithType");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, componentType);
		}
		/* @brief Orig Type: UnityEngine.Component */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AddComponent(BNM::MonoType* componentType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddComponent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](componentType);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T AddComponent_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddComponent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_transform() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GameObject::get_transform");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_layer() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GameObject::get_layer");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_layer(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::GameObject::set_layer");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetActive(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::GameObject::SetActive");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_activeSelf() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GameObject::get_activeSelf");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_activeInHierarchy() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GameObject::get_activeInHierarchy");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isStatic() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GameObject::get_isStatic");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_isStatic(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::GameObject::set_isStatic");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isStaticBatchable() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GameObject::get_isStaticBatchable");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_tag() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GameObject::get_tag");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_tag(BNM::Structures::Mono::String* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::GameObject::set_tag");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CompareTag(BNM::Structures::Mono::String* tag) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::GameObject::CompareTag");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, tag);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = UnityEngine::GameObject*> static T FindGameObjectWithTag(BNM::Structures::Mono::String* tag) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::GameObject::FindGameObjectWithTag");
			return (T)__bnm__method__(tag);
		}
		/* @brief Orig Type: UnityEngine.GameObject[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FindGameObjectsWithTag(BNM::Structures::Mono::String* tag) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::GameObject::FindGameObjectsWithTag");
			return (T)__bnm__method__(tag);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SendMessage_1(BNM::Structures::Mono::String* methodName, BNM::IL2CPP::Il2CppObject* $value, int options) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::GameObject::SendMessage");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, methodName, $value, options);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_CreateGameObject(UnityEngine::GameObject* self, BNM::Structures::Mono::String* name) {
			static auto __bnm__method__ = (T(*)(UnityEngine::GameObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::GameObject::Internal_CreateGameObject");
			return (T)__bnm__method__(self, name);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = UnityEngine::GameObject*> static T Find(BNM::Structures::Mono::String* name) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::GameObject::Find");
			return (T)__bnm__method__(name);
		}
		/* @brief Orig Type: UnityEngine.SceneManagement.Scene */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_scene() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scene", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = UnityEngine::GameObject*> T get_gameObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gameObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_scene_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::GameObject::get_scene_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		
	};
}
