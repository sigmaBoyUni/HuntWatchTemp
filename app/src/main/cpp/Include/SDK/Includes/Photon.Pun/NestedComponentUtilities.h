#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class NestedComponentUtilities

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "NestedComponentUtilities", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Queue`1<UnityEngine.Transform> */
			template <typename T = void* /*GENERICTYPE*/> static T nodesQueue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodesQueue");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Queue`1<UnityEngine.Transform> */
			static void set_nodesQueue(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("nodesQueue");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Collections.ICollection> */
			template <typename T = void* /*GENERICTYPE*/> static T searchLists() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("searchLists");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Collections.ICollection> */
			static void set_searchLists(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("searchLists");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Stack`1<UnityEngine.Transform> */
			template <typename T = void* /*GENERICTYPE*/> static T nodeStack() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodeStack");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Stack`1<UnityEngine.Transform> */
			static void set_nodeStack(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("nodeStack");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: T */
			template <typename T = void*> static T EnsureRootComponentExists(BNM::IL2CPP::Il2CppObject* transform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureRootComponentExists", 1);
				return __bnm__method__(transform);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetParentComponent(BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParentComponent", 1);
				return __bnm__method__(t);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetNestedComponentsInParents(BNM::IL2CPP::Il2CppObject* t, void* /*GENERICTYPE*/ list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNestedComponentsInParents", 2);
				return __bnm__method__(t, list);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetNestedComponentInChildren(BNM::IL2CPP::Il2CppObject* t, bool includeInactive) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNestedComponentInChildren", 2);
				return __bnm__method__(t, includeInactive);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetNestedComponentInParent(BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNestedComponentInParent", 1);
				return __bnm__method__(t);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetNestedComponentInParents(BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNestedComponentInParents", 1);
				return __bnm__method__(t);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetNestedComponentsInParents_1(BNM::IL2CPP::Il2CppObject* t, void* /*GENERICTYPE*/ list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNestedComponentsInParents", 2);
				return __bnm__method__(t, list);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T GetNestedComponentsInChildren(BNM::IL2CPP::Il2CppObject* t, void* /*GENERICTYPE*/ list, bool includeInactive) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNestedComponentsInChildren", 3);
				return __bnm__method__(t, list, includeInactive);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T GetNestedComponentsInChildren_1(BNM::IL2CPP::Il2CppObject* t, void* /*GENERICTYPE*/ list, bool includeInactive, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* stopOn) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNestedComponentsInChildren", 4);
				return __bnm__method__(t, list, includeInactive, stopOn);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetNestedComponentsInChildren_2(BNM::IL2CPP::Il2CppObject* t, bool includeInactive, void* /*GENERICTYPE*/ list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNestedComponentsInChildren", 3);
				return __bnm__method__(t, includeInactive, list);
			}
			
		};
	}
}
