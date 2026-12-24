#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRInteractionManager : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRInteractionManager", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractionGroupRegisteredEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T interactionGroupRegistered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interactionGroupRegistered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractionGroupRegisteredEventArgs> */
					void set_interactionGroupRegistered(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("interactionGroupRegistered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractionGroupUnregisteredEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T interactionGroupUnregistered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interactionGroupUnregistered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractionGroupUnregisteredEventArgs> */
					void set_interactionGroupUnregistered(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("interactionGroupUnregistered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractorRegisteredEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T interactorRegistered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interactorRegistered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractorRegisteredEventArgs> */
					void set_interactorRegistered(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("interactorRegistered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractorUnregisteredEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T interactorUnregistered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interactorUnregistered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractorUnregisteredEventArgs> */
					void set_interactorUnregistered(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("interactorUnregistered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractableRegisteredEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T interactableRegistered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interactableRegistered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractableRegisteredEventArgs> */
					void set_interactableRegistered(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("interactableRegistered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractableUnregisteredEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T interactableUnregistered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interactableUnregistered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractableUnregisteredEventArgs> */
					void set_interactableUnregistered(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("interactableUnregistered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.FocusEnterEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T focusGained() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("focusGained");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.FocusEnterEventArgs> */
					void set_focusGained(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("focusGained");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.FocusExitEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T focusLost() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("focusLost");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.FocusExitEventArgs> */
					void set_focusLost(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("focusLost");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
					template <typename T = void* /*GENERICTYPE*/> T m_StartingHoverFilters() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartingHoverFilters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
					void set_m_StartingHoverFilters(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_StartingHoverFilters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.ExposedRegistrationList`1<UnityEngine.XR.Interaction.Toolkit.Filtering.IXRHoverFilter> */
					template <typename T = void* /*GENERICTYPE*/> T m_HoverFilters() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HoverFilters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.ExposedRegistrationList`1<UnityEngine.XR.Interaction.Toolkit.Filtering.IXRHoverFilter> */
					void set_m_HoverFilters(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_HoverFilters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
					template <typename T = void* /*GENERICTYPE*/> T m_StartingSelectFilters() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartingSelectFilters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
					void set_m_StartingSelectFilters(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_StartingSelectFilters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.ExposedRegistrationList`1<UnityEngine.XR.Interaction.Toolkit.Filtering.IXRSelectFilter> */
					template <typename T = void* /*GENERICTYPE*/> T m_SelectFilters() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectFilters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.ExposedRegistrationList`1<UnityEngine.XR.Interaction.Toolkit.Filtering.IXRSelectFilter> */
					void set_m_SelectFilters(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SelectFilters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRFocusInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $lastFocused$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$lastFocused$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRFocusInteractable */
					void set_$lastFocused$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$lastFocused$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRInteractionManager> */
					template <typename T = void* /*GENERICTYPE*/> static T $activeInteractionManagers$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$activeInteractionManagers$");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRInteractionManager> */
					static void set_$activeInteractionManagers$(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$activeInteractionManagers$");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Collider,UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T m_ColliderToInteractableMap() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ColliderToInteractableMap");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Collider,UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					void set_m_ColliderToInteractableMap(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ColliderToInteractableMap");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Collider,UnityEngine.XR.Interaction.Toolkit.XRInteractableSnapVolume> */
					template <typename T = void* /*GENERICTYPE*/> T m_ColliderToSnapVolumes() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ColliderToSnapVolumes");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Collider,UnityEngine.XR.Interaction.Toolkit.XRInteractableSnapVolume> */
					void set_m_ColliderToSnapVolumes(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ColliderToSnapVolumes");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.RegistrationList`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractor> */
					template <typename T = void* /*GENERICTYPE*/> T m_Interactors() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Interactors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.RegistrationList`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractor> */
					void set_m_Interactors(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Interactors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.RegistrationList`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup> */
					template <typename T = void* /*GENERICTYPE*/> T m_InteractionGroups() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractionGroups");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.RegistrationList`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup> */
					void set_m_InteractionGroups(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractionGroups");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.RegistrationList`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T m_Interactables() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Interactables");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.RegistrationList`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					void set_m_Interactables(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Interactables");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T m_CurrentHovered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentHovered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractable> */
					void set_m_CurrentHovered(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CurrentHovered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T m_CurrentSelected() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentSelected");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable> */
					void set_m_CurrentSelected(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CurrentSelected");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable,System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRTargetPriorityInteractor>> */
					template <typename T = void* /*GENERICTYPE*/> T m_HighestPriorityTargetMap() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HighestPriorityTargetMap");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable,System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRTargetPriorityInteractor>> */
					void set_m_HighestPriorityTargetMap(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_HighestPriorityTargetMap");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRTargetPriorityInteractor>> */
					template <typename T = void* /*GENERICTYPE*/> static T s_TargetPriorityInteractorListPool() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TargetPriorityInteractorListPool");
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRTargetPriorityInteractor>> */
					static void set_s_TargetPriorityInteractorListPool(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_TargetPriorityInteractorListPool");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T m_ValidTargets() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ValidTargets");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					void set_m_ValidTargets(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ValidTargets");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T m_UnorderedValidTargets() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UnorderedValidTargets");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					void set_m_UnorderedValidTargets(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_UnorderedValidTargets");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractor> */
					template <typename T = void* /*GENERICTYPE*/> T m_InteractorsInGroup() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractorsInGroup");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractor> */
					void set_m_InteractorsInGroup(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractorsInGroup");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup> */
					template <typename T = void* /*GENERICTYPE*/> T m_GroupsInGroup() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GroupsInGroup");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup> */
					void set_m_GroupsInGroup(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GroupsInGroup");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T m_DeprecatedValidTargets() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeprecatedValidTargets");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable> */
					void set_m_DeprecatedValidTargets(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_DeprecatedValidTargets");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup> */
					template <typename T = void* /*GENERICTYPE*/> T m_ScratchInteractionGroups() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScratchInteractionGroups");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup> */
					void set_m_ScratchInteractionGroups(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ScratchInteractionGroups");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractor> */
					template <typename T = void* /*GENERICTYPE*/> T m_ScratchInteractors() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScratchInteractors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractor> */
					void set_m_ScratchInteractors(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ScratchInteractors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T m_ScratchInteractables() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScratchInteractables");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					void set_m_ScratchInteractables(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ScratchInteractables");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.FocusEnterEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T m_FocusEnterEventArgs() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FocusEnterEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.FocusEnterEventArgs> */
					void set_m_FocusEnterEventArgs(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_FocusEnterEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.FocusExitEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T m_FocusExitEventArgs() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FocusExitEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.FocusExitEventArgs> */
					void set_m_FocusExitEventArgs(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_FocusExitEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.SelectEnterEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T m_SelectEnterEventArgs() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectEnterEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.SelectEnterEventArgs> */
					void set_m_SelectEnterEventArgs(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SelectEnterEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.SelectExitEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T m_SelectExitEventArgs() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectExitEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.SelectExitEventArgs> */
					void set_m_SelectExitEventArgs(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SelectExitEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.HoverEnterEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T m_HoverEnterEventArgs() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HoverEnterEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.HoverEnterEventArgs> */
					void set_m_HoverEnterEventArgs(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_HoverEnterEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.HoverExitEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T m_HoverExitEventArgs() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HoverExitEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.HoverExitEventArgs> */
					void set_m_HoverExitEventArgs(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_HoverExitEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.InteractionGroupRegisteredEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T m_InteractionGroupRegisteredEventArgs() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractionGroupRegisteredEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.InteractionGroupRegisteredEventArgs> */
					void set_m_InteractionGroupRegisteredEventArgs(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractionGroupRegisteredEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.InteractionGroupUnregisteredEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T m_InteractionGroupUnregisteredEventArgs() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractionGroupUnregisteredEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.InteractionGroupUnregisteredEventArgs> */
					void set_m_InteractionGroupUnregisteredEventArgs(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractionGroupUnregisteredEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.InteractorRegisteredEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T m_InteractorRegisteredEventArgs() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractorRegisteredEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.InteractorRegisteredEventArgs> */
					void set_m_InteractorRegisteredEventArgs(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractorRegisteredEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.InteractorUnregisteredEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T m_InteractorUnregisteredEventArgs() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractorUnregisteredEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.InteractorUnregisteredEventArgs> */
					void set_m_InteractorUnregisteredEventArgs(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractorUnregisteredEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.InteractableRegisteredEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T m_InteractableRegisteredEventArgs() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractableRegisteredEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.InteractableRegisteredEventArgs> */
					void set_m_InteractableRegisteredEventArgs(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractableRegisteredEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.InteractableUnregisteredEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T m_InteractableUnregisteredEventArgs() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractableUnregisteredEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.InteractableUnregisteredEventArgs> */
					void set_m_InteractableUnregisteredEventArgs(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractableUnregisteredEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_PreprocessInteractorsMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_PreprocessInteractorsMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_s_PreprocessInteractorsMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_PreprocessInteractorsMarker");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_ProcessInteractionStrengthMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ProcessInteractionStrengthMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_s_ProcessInteractionStrengthMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_ProcessInteractionStrengthMarker");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_ProcessInteractorsMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ProcessInteractorsMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_s_ProcessInteractorsMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_ProcessInteractorsMarker");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_ProcessInteractablesMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ProcessInteractablesMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_s_ProcessInteractablesMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_ProcessInteractablesMarker");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_UpdateGroupMemberInteractionsMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_UpdateGroupMemberInteractionsMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_s_UpdateGroupMemberInteractionsMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_UpdateGroupMemberInteractionsMarker");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_GetValidTargetsMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_GetValidTargetsMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_s_GetValidTargetsMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_GetValidTargetsMarker");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_FilterRegisteredValidTargetsMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_FilterRegisteredValidTargetsMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_s_FilterRegisteredValidTargetsMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_FilterRegisteredValidTargetsMarker");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_EvaluateInvalidFocusMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_EvaluateInvalidFocusMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_s_EvaluateInvalidFocusMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_EvaluateInvalidFocusMarker");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_EvaluateInvalidSelectionsMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_EvaluateInvalidSelectionsMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_s_EvaluateInvalidSelectionsMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_EvaluateInvalidSelectionsMarker");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_EvaluateInvalidHoversMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_EvaluateInvalidHoversMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_s_EvaluateInvalidHoversMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_EvaluateInvalidHoversMarker");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_EvaluateValidSelectionsMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_EvaluateValidSelectionsMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_s_EvaluateValidSelectionsMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_EvaluateValidSelectionsMarker");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_EvaluateValidHoversMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_EvaluateValidHoversMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_s_EvaluateValidHoversMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_EvaluateValidHoversMarker");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_FocusEnterMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_FocusEnterMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_s_FocusEnterMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_FocusEnterMarker");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_FocusExitMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_FocusExitMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_s_FocusExitMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_FocusExitMarker");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_SelectEnterMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SelectEnterMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_s_SelectEnterMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_SelectEnterMarker");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_SelectExitMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SelectExitMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_s_SelectExitMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_SelectExitMarker");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_HoverEnterMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_HoverEnterMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_s_HoverEnterMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_HoverEnterMarker");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_HoverExitMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_HoverExitMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_s_HoverExitMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_HoverExitMarker");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T add_interactionGroupRegistered(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_interactionGroupRegistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T remove_interactionGroupRegistered(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_interactionGroupRegistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T add_interactionGroupUnregistered(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_interactionGroupUnregistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T remove_interactionGroupUnregistered(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_interactionGroupUnregistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T add_interactorRegistered(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_interactorRegistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T remove_interactorRegistered(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_interactorRegistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T add_interactorUnregistered(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_interactorUnregistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T remove_interactorUnregistered(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_interactorUnregistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T add_interactableRegistered(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_interactableRegistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T remove_interactableRegistered(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_interactableRegistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T add_interactableUnregistered(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_interactableUnregistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T remove_interactableUnregistered(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_interactableUnregistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T add_focusGained(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_focusGained", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T remove_focusGained(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_focusGained", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T add_focusLost(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_focusLost", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T remove_focusLost(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_focusLost", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
					template <typename T = void* /*GENERICTYPE*/> T get_startingHoverFilters() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_startingHoverFilters", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_startingHoverFilters(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_startingHoverFilters", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRFilterList`1<UnityEngine.XR.Interaction.Toolkit.Filtering.IXRHoverFilter> */
					template <typename T = void* /*GENERICTYPE*/> T get_hoverFilters() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hoverFilters", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
					template <typename T = void* /*GENERICTYPE*/> T get_startingSelectFilters() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_startingSelectFilters", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_startingSelectFilters(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_startingSelectFilters", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRFilterList`1<UnityEngine.XR.Interaction.Toolkit.Filtering.IXRSelectFilter> */
					template <typename T = void* /*GENERICTYPE*/> T get_selectFilters() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectFilters", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRFocusInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_lastFocused() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lastFocused", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_lastFocused(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lastFocused", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRInteractionManager> */
					template <typename T = void* /*GENERICTYPE*/> static T get_activeInteractionManagers() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_activeInteractionManagers", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnEnable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDisable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T LateUpdate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FixedUpdate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixedUpdate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnBeforeRender() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeRender", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T PreprocessInteractors(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreprocessInteractors", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ProcessInteractors(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessInteractors", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ProcessInteractables(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessInteractables", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ProcessInteractionStrength(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessInteractionStrength", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanHover(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanHover", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsHoverPossible(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHoverPossible", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanSelect(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanSelect", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsSelectPossible(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSelectPossible", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanFocus(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanFocus", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsFocusPossible(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsFocusPossible", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RegisterInteractionGroup(BNM::IL2CPP::Il2CppObject* interactionGroup) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterInteractionGroup", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactionGroup);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnRegistered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRegistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnregisterInteractionGroup(BNM::IL2CPP::Il2CppObject* interactionGroup) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterInteractionGroup", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactionGroup);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnUnregistered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUnregistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetInteractionGroups(void* /*GENERICTYPE*/ interactionGroups) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInteractionGroups", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactionGroups);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetInteractionGroup(BNM::Structures::Mono::String* groupName) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInteractionGroup", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupName);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RegisterInteractor(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterInteractor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnRegistered_1(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRegistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnregisterInteractor(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterInteractor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnUnregistered_1(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUnregistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RegisterInteractable(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterInteractable", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnRegistered_2(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRegistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnregisterInteractable(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterInteractable", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnUnregistered_2(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUnregistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RegisterSnapVolume(BNM::IL2CPP::Il2CppObject* snapVolume) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterSnapVolume", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](snapVolume);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnregisterSnapVolume(BNM::IL2CPP::Il2CppObject* snapVolume) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterSnapVolume", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](snapVolume);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetRegisteredInteractionGroups(void* /*GENERICTYPE*/ results) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRegisteredInteractionGroups", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](results);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetRegisteredInteractors(void* /*GENERICTYPE*/ results) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRegisteredInteractors", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](results);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetRegisteredInteractables(void* /*GENERICTYPE*/ results) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRegisteredInteractables", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](results);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsRegistered(BNM::IL2CPP::Il2CppObject* interactionGroup) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRegistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactionGroup);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsRegistered_1(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRegistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsRegistered_2(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRegistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetInteractableForCollider(BNM::IL2CPP::Il2CppObject* interactableCollider, BNM::IL2CPP::Il2CppObject** interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetInteractableForCollider", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactableCollider, interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetInteractableForCollider_1(BNM::IL2CPP::Il2CppObject* interactableCollider, BNM::IL2CPP::Il2CppObject** interactable, BNM::IL2CPP::Il2CppObject** snapVolume) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetInteractableForCollider", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactableCollider, interactable, snapVolume);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsHighestPriorityTarget(BNM::IL2CPP::Il2CppObject* target, void* /*GENERICTYPE*/ interactors) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHighestPriorityTarget", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target, interactors);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetValidTargets(BNM::IL2CPP::Il2CppObject* interactor, void* /*GENERICTYPE*/ targets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValidTargets", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, targets);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T RemoveAllUnregistered(UnityEngine::XR::Interaction::Toolkit::XRInteractionManager* manager, void* /*GENERICTYPE*/ interactables) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAllUnregistered", 2);
						return __bnm__method__(manager, interactables);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearInteractionGroupFocus(BNM::IL2CPP::Il2CppObject* interactionGroup) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearInteractionGroupFocus", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactionGroup);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearInteractionGroupFocusInternal(BNM::IL2CPP::Il2CppObject* interactionGroup) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearInteractionGroupFocusInternal", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactionGroup);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CancelInteractorFocusInternal(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelInteractorFocusInternal", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CancelInteractableFocus(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelInteractableFocus", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CancelInteractableFocusInternal(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelInteractableFocusInternal", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearInteractorSelection(BNM::IL2CPP::Il2CppObject* interactor, void* /*GENERICTYPE*/ validTargets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearInteractorSelection", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, validTargets);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearInteractorSelectionInternal(BNM::IL2CPP::Il2CppObject* interactor, void* /*GENERICTYPE*/ validTargets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearInteractorSelectionInternal", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, validTargets);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CancelInteractorSelection(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelInteractorSelection", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CancelInteractorSelectionInternal(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelInteractorSelectionInternal", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CancelInteractableSelection(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelInteractableSelection", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CancelInteractableSelectionInternal(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelInteractableSelectionInternal", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearInteractorHover(BNM::IL2CPP::Il2CppObject* interactor, void* /*GENERICTYPE*/ validTargets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearInteractorHover", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, validTargets);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearInteractorHoverInternal(BNM::IL2CPP::Il2CppObject* interactor, void* /*GENERICTYPE*/ validTargets, void* /*GENERICTYPE*/ deprecatedValidTargets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearInteractorHoverInternal", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, validTargets, deprecatedValidTargets);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CancelInteractorHover(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelInteractorHover", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CancelInteractorHoverInternal(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelInteractorHoverInternal", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CancelInteractableHover(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelInteractableHover", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CancelInteractableHoverInternal(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelInteractableHoverInternal", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FocusEnter(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FocusEnter", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FocusExit(BNM::IL2CPP::Il2CppObject* group, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FocusExit", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](group, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FocusExitInternal(BNM::IL2CPP::Il2CppObject* group, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FocusExitInternal", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](group, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FocusCancel(BNM::IL2CPP::Il2CppObject* group, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FocusCancel", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](group, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FocusCancelInternal(BNM::IL2CPP::Il2CppObject* group, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FocusCancelInternal", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](group, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SelectEnter(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectEnter", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SelectEnterInternal(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectEnterInternal", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SelectExit(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectExit", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SelectExitInternal(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectExitInternal", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SelectCancel(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectCancel", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SelectCancelInternal(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectCancelInternal", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HoverEnter(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HoverEnter", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HoverEnterInternal(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HoverEnterInternal", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HoverExit(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HoverExit", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HoverExitInternal(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HoverExitInternal", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HoverCancel(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HoverCancel", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HoverCancelInternal(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HoverCancelInternal", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FocusEnter_1(BNM::IL2CPP::Il2CppObject* group, BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FocusEnter", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](group, interactable, args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FocusEnterInternal(BNM::IL2CPP::Il2CppObject* group, BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FocusEnterInternal", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](group, interactable, args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FocusExit_1(BNM::IL2CPP::Il2CppObject* group, BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FocusExit", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](group, interactable, args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FocusExitInternal_1(BNM::IL2CPP::Il2CppObject* group, BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FocusExitInternal", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](group, interactable, args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SelectEnter_1(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectEnter", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable, args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SelectEnterInternal_1(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectEnterInternal", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable, args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SelectExit_1(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectExit", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable, args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SelectExitInternal_1(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectExitInternal", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable, args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HoverEnter_1(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HoverEnter", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable, args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HoverEnterInternal_1(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HoverEnterInternal", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable, args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HoverExit_1(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HoverExit", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable, args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HoverExitInternal_1(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HoverExitInternal", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable, args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InteractorSelectValidTargets(BNM::IL2CPP::Il2CppObject* interactor, void* /*GENERICTYPE*/ validTargets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractorSelectValidTargets", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, validTargets);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InteractorSelectValidTargetsInternal(BNM::IL2CPP::Il2CppObject* interactor, void* /*GENERICTYPE*/ validTargets, void* /*GENERICTYPE*/ deprecatedValidTargets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractorSelectValidTargetsInternal", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, validTargets, deprecatedValidTargets);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InteractorHoverValidTargets(BNM::IL2CPP::Il2CppObject* interactor, void* /*GENERICTYPE*/ validTargets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractorHoverValidTargets", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, validTargets);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InteractorHoverValidTargetsInternal(BNM::IL2CPP::Il2CppObject* interactor, void* /*GENERICTYPE*/ validTargets, void* /*GENERICTYPE*/ deprecatedValidTargets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractorHoverValidTargetsInternal", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, validTargets, deprecatedValidTargets);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ResolveExistingFocus(BNM::IL2CPP::Il2CppObject* interactionGroup, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveExistingFocus", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactionGroup, interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ResolveExistingSelect(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveExistingSelect", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T HasInteractionLayerOverlap(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasInteractionLayerOverlap", 2);
						return __bnm__method__(interactor, interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ProcessHoverFilters(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessHoverFilters", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ProcessSelectFilters(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessSelectFilters", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ExitInteractableSelection(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExitInteractableSelection", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ExitInteractableFocus(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExitInteractableFocus", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearPriorityForSelectionMap() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearPriorityForSelectionMap", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FlushRegistration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlushRegistration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T GetOfType(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ destination) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOfType", 2);
						return __bnm__method__(source, destination);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RegisterInteractor_1(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterInteractor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnregisterInteractor_1(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterInteractor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RegisterInteractable_1(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterInteractable", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnregisterInteractable_1(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterInteractable", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetRegisteredInteractors_1(void* /*GENERICTYPE*/ results) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRegisteredInteractors", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](results);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetRegisteredInteractables_1(void* /*GENERICTYPE*/ results) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRegisteredInteractables", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](results);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsRegistered_3(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRegistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsRegistered_4(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRegistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T TryGetInteractableForCollider_2(BNM::IL2CPP::Il2CppObject* interactableCollider) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetInteractableForCollider", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactableCollider);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetInteractableForCollider(BNM::IL2CPP::Il2CppObject* interactableCollider) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInteractableForCollider", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactableCollider);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetColliderToInteractableMap(BNM::IL2CPP::Il2CppObject* map) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetColliderToInteractableMap", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](map);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T GetValidTargets_1(BNM::IL2CPP::Il2CppObject* interactor, void* /*GENERICTYPE*/ validTargets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValidTargets", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, validTargets);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ForceSelect(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceSelect", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearInteractorSelection_1(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearInteractorSelection", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CancelInteractorSelection_1(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelInteractorSelection", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CancelInteractableSelection_1(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelInteractableSelection", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearInteractorHover_1(BNM::IL2CPP::Il2CppObject* interactor, void* /*GENERICTYPE*/ validTargets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearInteractorHover", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, validTargets);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CancelInteractorHover_1(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelInteractorHover", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CancelInteractableHover_1(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelInteractableHover", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SelectEnter_2(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectEnter", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SelectExit_2(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectExit", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SelectCancel_1(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectCancel", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HoverEnter_2(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HoverEnter", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HoverExit_2(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HoverExit", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HoverCancel_1(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HoverCancel", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SelectEnter_3(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectEnter", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable, args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SelectExit_3(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectExit", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable, args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HoverEnter_3(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HoverEnter", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable, args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HoverExit_3(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HoverExit", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable, args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InteractorSelectValidTargets_1(BNM::IL2CPP::Il2CppObject* interactor, void* /*GENERICTYPE*/ validTargets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractorSelectValidTargets", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, validTargets);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InteractorHoverValidTargets_1(BNM::IL2CPP::Il2CppObject* interactor, void* /*GENERICTYPE*/ validTargets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractorHoverValidTargets", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, validTargets);
					}
					
				};
			}
		}
	}
}
