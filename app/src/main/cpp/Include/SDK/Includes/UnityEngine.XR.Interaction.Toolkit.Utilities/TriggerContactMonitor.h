#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					class TriggerContactMonitor : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities", "TriggerContactMonitor", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
						template <typename T = void* /*GENERICTYPE*/> T contactAdded() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("contactAdded");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
						void set_contactAdded(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("contactAdded");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
						template <typename T = void* /*GENERICTYPE*/> T contactRemoved() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("contactRemoved");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
						void set_contactRemoved(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("contactRemoved");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractionManager */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T $interactionManager$() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$interactionManager$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractionManager */
						void set_$interactionManager$(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$interactionManager$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Collider,UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
						template <typename T = void* /*GENERICTYPE*/> T m_EnteredColliders() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnteredColliders");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Collider,UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
						void set_m_EnteredColliders(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_EnteredColliders");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
						template <typename T = void* /*GENERICTYPE*/> T m_UnorderedInteractables() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UnorderedInteractables");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
						void set_m_UnorderedInteractables(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_UnorderedInteractables");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.Collider> */
						template <typename T = void* /*GENERICTYPE*/> T m_EnteredUnassociatedColliders() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnteredUnassociatedColliders");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.Collider> */
						void set_m_EnteredUnassociatedColliders(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_EnteredUnassociatedColliders");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Collider> */
						template <typename T = void* /*GENERICTYPE*/> static T s_ScratchColliders() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ScratchColliders");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Collider> */
						static void set_s_ScratchColliders(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_ScratchColliders");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Collider> */
						template <typename T = void* /*GENERICTYPE*/> static T s_ExitedColliders() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ExitedColliders");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Collider> */
						static void set_s_ExitedColliders(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_ExitedColliders");
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_contactAdded(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_contactAdded", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_contactAdded(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_contactAdded", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_contactRemoved(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_contactRemoved", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_contactRemoved(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_contactRemoved", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractionManager */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_interactionManager() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactionManager", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_interactionManager(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_interactionManager", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T AddCollider(BNM::IL2CPP::Il2CppObject* collider) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCollider", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](collider);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T RemoveCollider(BNM::IL2CPP::Il2CppObject* collider) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveCollider", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](collider);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ResolveUnassociatedColliders() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveUnassociatedColliders", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T RemoveFromUnassociatedColliders(BNM::IL2CPP::Il2CppObject* col) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFromUnassociatedColliders", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](col);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ResolveUnassociatedColliders_1(BNM::IL2CPP::Il2CppObject* interactable) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveUnassociatedColliders", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T UpdateStayedColliders(void* /*GENERICTYPE*/ stayedColliders) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateStayedColliders", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stayedColliders);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T IsContacting(BNM::IL2CPP::Il2CppObject* interactable) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsContacting", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T IsDestroyed(BNM::IL2CPP::Il2CppObject* col) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDestroyed", 1);
							return __bnm__method__(col);
						}
						
					};
				}
			}
		}
	}
}
