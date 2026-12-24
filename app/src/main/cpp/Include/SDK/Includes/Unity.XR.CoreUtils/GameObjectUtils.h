#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class GameObjectUtils

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "GameObjectUtils", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
				template <typename T = void* /*GENERICTYPE*/> static T k_GameObjects() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_GameObjects");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
				static void set_k_GameObjects(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_GameObjects");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Transform> */
				template <typename T = void* /*GENERICTYPE*/> static T k_Transforms() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_Transforms");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Transform> */
				static void set_k_Transforms(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_Transforms");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<UnityEngine.GameObject> */
				template <typename T = void* /*GENERICTYPE*/> static T GameObjectInstantiated() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GameObjectInstantiated");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<UnityEngine.GameObject> */
				static void set_GameObjectInstantiated(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("GameObjectInstantiated");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T add_GameObjectInstantiated(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_GameObjectInstantiated", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T remove_GameObjectInstantiated(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_GameObjectInstantiated", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Create() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Create_1(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
					return __bnm__method__(name);
				}
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Instantiate(BNM::IL2CPP::Il2CppObject* original, BNM::IL2CPP::Il2CppObject* parent, bool worldPositionStays) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Instantiate", 3);
					return __bnm__method__(original, parent, worldPositionStays);
				}
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Instantiate_1(BNM::IL2CPP::Il2CppObject* original, BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Quaternion rotation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Instantiate", 3);
					return __bnm__method__(original, position, rotation);
				}
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Instantiate_2(BNM::IL2CPP::Il2CppObject* original, BNM::IL2CPP::Il2CppObject* parent, BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Quaternion rotation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Instantiate", 4);
					return __bnm__method__(original, parent, position, rotation);
				}
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CloneWithHideFlags(BNM::IL2CPP::Il2CppObject* original, BNM::IL2CPP::Il2CppObject* parent) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloneWithHideFlags", 2);
					return __bnm__method__(original, parent);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CopyHideFlagsRecursively(BNM::IL2CPP::Il2CppObject* copyFrom, BNM::IL2CPP::Il2CppObject* copyTo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyHideFlagsRecursively", 2);
					return __bnm__method__(copyFrom, copyTo);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> static T ExhaustiveComponentSearch(BNM::IL2CPP::Il2CppObject* desiredSource) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExhaustiveComponentSearch", 1);
					return __bnm__method__(desiredSource);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> static T ExhaustiveTaggedComponentSearch(BNM::IL2CPP::Il2CppObject* desiredSource, BNM::Structures::Mono::String* tag) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExhaustiveTaggedComponentSearch", 2);
					return __bnm__method__(desiredSource, tag);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> static T GetComponentInScene(BNM::IL2CPP::Il2CppObject* scene) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentInScene", 1);
					return __bnm__method__(scene);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetComponentsInScene(BNM::IL2CPP::Il2CppObject* scene, void* /*GENERICTYPE*/ components, bool includeInactive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsInScene", 3);
					return __bnm__method__(scene, components, includeInactive);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> static T GetComponentInActiveScene() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentInActiveScene", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetComponentsInActiveScene(void* /*GENERICTYPE*/ components, bool includeInactive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsInActiveScene", 2);
					return __bnm__method__(components, includeInactive);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetComponentsInAllScenes(void* /*GENERICTYPE*/ components, bool includeInactive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentsInAllScenes", 2);
					return __bnm__method__(components, includeInactive);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetChildGameObjects(BNM::IL2CPP::Il2CppObject* go, void* /*GENERICTYPE*/ childGameObjects) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChildGameObjects", 2);
					return __bnm__method__(go, childGameObjects);
				}
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetNamedChild(BNM::IL2CPP::Il2CppObject* go, BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNamedChild", 2);
					return __bnm__method__(go, name);
				}
				
			};
		}
	}
}
