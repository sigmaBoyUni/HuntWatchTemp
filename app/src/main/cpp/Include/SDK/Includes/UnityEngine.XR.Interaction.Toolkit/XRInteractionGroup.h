#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRInteractionGroup : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRInteractionGroup", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractionGroupRegisteredEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T registered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("registered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractionGroupRegisteredEventArgs> */
					void set_registered(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("registered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractionGroupUnregisteredEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T unregistered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unregistered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractionGroupUnregisteredEventArgs> */
					void set_unregistered(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("unregistered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T m_GroupName() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GroupName");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_m_GroupName(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_GroupName");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractionManager */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InteractionManager() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractionManager");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractionManager */
					void set_m_InteractionManager(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InteractionManager");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractionManager */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RegisteredInteractionManager() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RegisteredInteractionManager");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractionManager */
					void set_m_RegisteredInteractionManager(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RegisteredInteractionManager");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $containingGroup$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$containingGroup$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup */
					void set_$containingGroup$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$containingGroup$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
					template <typename T = void* /*GENERICTYPE*/> T m_StartingGroupMembers() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartingGroupMembers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
					void set_m_StartingGroupMembers(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_StartingGroupMembers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRInteractionGroup/GroupMemberAndOverridesPair> */
					template <typename T = void* /*GENERICTYPE*/> T m_StartingInteractionOverridesMap() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartingInteractionOverridesMap");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRInteractionGroup/GroupMemberAndOverridesPair> */
					void set_m_StartingInteractionOverridesMap(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_StartingInteractionOverridesMap");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $activeInteractor$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$activeInteractor$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractor */
					void set_$activeInteractor$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$activeInteractor$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $focusInteractor$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$focusInteractor$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractor */
					void set_$focusInteractor$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$focusInteractor$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRFocusInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $focusInteractable$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$focusInteractable$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRFocusInteractable */
					void set_$focusInteractable$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$focusInteractable$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T $hasRegisteredStartingMembers$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$hasRegisteredStartingMembers$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_$hasRegisteredStartingMembers$(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$hasRegisteredStartingMembers$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.RegistrationList`1<UnityEngine.XR.Interaction.Toolkit.IXRGroupMember> */
					template <typename T = void* /*GENERICTYPE*/> T m_GroupMembers() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GroupMembers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.RegistrationList`1<UnityEngine.XR.Interaction.Toolkit.IXRGroupMember> */
					void set_m_GroupMembers(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GroupMembers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRGroupMember> */
					template <typename T = void* /*GENERICTYPE*/> T m_TempGroupMembers() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TempGroupMembers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRGroupMember> */
					void set_m_TempGroupMembers(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_TempGroupMembers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_IsProcessingGroupMembers() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsProcessingGroupMembers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_IsProcessingGroupMembers(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsProcessingGroupMembers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRGroupMember,System.Collections.Generic.HashSet`1<UnityEngine.XR.Interaction.Toolkit.IXRGroupMember>> */
					template <typename T = void* /*GENERICTYPE*/> T m_InteractionOverridesMap() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractionOverridesMap");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRGroupMember,System.Collections.Generic.HashSet`1<UnityEngine.XR.Interaction.Toolkit.IXRGroupMember>> */
					void set_m_InteractionOverridesMap(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractionOverridesMap");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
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
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable> */
					template <typename T = void* /*GENERICTYPE*/> static T s_InteractablesSelected() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InteractablesSelected");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable> */
					static void set_s_InteractablesSelected(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_InteractablesSelected");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractable> */
					template <typename T = void* /*GENERICTYPE*/> static T s_InteractablesHovered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InteractablesHovered");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractable> */
					static void set_s_InteractablesHovered(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_InteractablesHovered");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T add_registered(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_registered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T remove_registered(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_registered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T add_unregistered(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_unregistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T remove_unregistered(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_unregistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_groupName() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_groupName", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_containingGroup() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_containingGroup", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_containingGroup(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_containingGroup", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
					template <typename T = void* /*GENERICTYPE*/> T get_startingGroupMembers() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_startingGroupMembers", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_startingGroupMembers(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_startingGroupMembers", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_activeInteractor() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_activeInteractor", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_activeInteractor(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_activeInteractor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_focusInteractor() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusInteractor", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_focusInteractor(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_focusInteractor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRFocusInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_focusInteractable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusInteractable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_focusInteractable(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_focusInteractable", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isRegisteredWithInteractionManager() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isRegisteredWithInteractionManager", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_hasRegisteredStartingMembers() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasRegisteredStartingMembers", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hasRegisteredStartingMembers(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hasRegisteredStartingMembers", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Reset() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RemoveMissingMembersFromStartingOverridesMap() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveMissingMembersFromStartingOverridesMap", 0);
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
					template <typename T = void> T OnDestroy() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddStartingInteractionOverride(BNM::UnityEngine::Object* sourceGroupMember, BNM::UnityEngine::Object* overrideGroupMember) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddStartingInteractionOverride", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceGroupMember, overrideGroupMember);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T RemoveStartingInteractionOverride(BNM::UnityEngine::Object* sourceGroupMember, BNM::UnityEngine::Object* overrideGroupMember) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveStartingInteractionOverride", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceGroupMember, overrideGroupMember);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetStartingGroupMemberAndOverridesPair(BNM::UnityEngine::Object* sourceGroupMember, BNM::IL2CPP::Il2CppObject** groupMemberAndOverrides) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetStartingGroupMemberAndOverridesPair", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceGroupMember, groupMemberAndOverrides);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRInteractionGroup_OnRegistered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup.OnRegistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRInteractionGroup_OnBeforeUnregistered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup.OnBeforeUnregistered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRInteractionGroup_OnUnregistered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup.OnUnregistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddGroupMember(BNM::IL2CPP::Il2CppObject* groupMember) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddGroupMember", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupMember);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T MoveGroupMemberTo(BNM::IL2CPP::Il2CppObject* groupMember, int newIndex) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveGroupMemberTo", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupMember, newIndex);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ValidateAddGroupMember(BNM::IL2CPP::Il2CppObject* groupMember) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateAddGroupMember", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupMember);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T RemoveGroupMember(BNM::IL2CPP::Il2CppObject* groupMember) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveGroupMember", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupMember);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GroupMemberIsOrContainsInteractor(BNM::IL2CPP::Il2CppObject* groupMember, BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GroupMemberIsOrContainsInteractor", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupMember, interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearGroupMembers() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearGroupMembers", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ContainsGroupMember(BNM::IL2CPP::Il2CppObject* groupMember) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsGroupMember", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupMember);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetGroupMembers(void* /*GENERICTYPE*/ results) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGroupMembers", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](results);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T HasDependencyOnGroup(BNM::IL2CPP::Il2CppObject* group) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasDependencyOnGroup", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](group);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddInteractionOverrideForGroupMember(BNM::IL2CPP::Il2CppObject* sourceGroupMember, BNM::IL2CPP::Il2CppObject* overrideGroupMember) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddInteractionOverrideForGroupMember", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceGroupMember, overrideGroupMember);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GroupMemberIsPartOfOverrideChain(BNM::IL2CPP::Il2CppObject* sourceGroupMember, BNM::IL2CPP::Il2CppObject* potentialOverrideGroupMember) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GroupMemberIsPartOfOverrideChain", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceGroupMember, potentialOverrideGroupMember);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T RemoveInteractionOverrideForGroupMember(BNM::IL2CPP::Il2CppObject* sourceGroupMember, BNM::IL2CPP::Il2CppObject* overrideGroupMember) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveInteractionOverrideForGroupMember", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceGroupMember, overrideGroupMember);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ClearInteractionOverridesForGroupMember(BNM::IL2CPP::Il2CppObject* sourceGroupMember) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearInteractionOverridesForGroupMember", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceGroupMember);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetInteractionOverridesForGroupMember(BNM::IL2CPP::Il2CppObject* sourceGroupMember, void* /*GENERICTYPE*/ results) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInteractionOverridesForGroupMember", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceGroupMember, results);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FindCreateInteractionManager() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindCreateInteractionManager", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RegisterWithInteractionManager() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterWithInteractionManager", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnregisterWithInteractionManager() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterWithInteractionManager", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RegisterAsGroupMember(BNM::IL2CPP::Il2CppObject* groupMember) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterAsGroupMember", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupMember);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RegisterAsNonGroupMember(BNM::IL2CPP::Il2CppObject* groupMember) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterAsNonGroupMember", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupMember);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ReRegisterGroupMemberWithInteractionManager(BNM::IL2CPP::Il2CppObject* groupMember) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReRegisterGroupMemberWithInteractionManager", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupMember);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRInteractionGroup_PreprocessGroupMembers(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup.PreprocessGroupMembers", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRInteractionGroup_ProcessGroupMembers(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup.ProcessGroupMembers", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRInteractionGroup_UpdateGroupMemberInteractions() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup.UpdateGroupMemberInteractions", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanStartOrContinueAnySelect(BNM::IL2CPP::Il2CppObject* selectInteractor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanStartOrContinueAnySelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectInteractor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRInteractionGroup_UpdateGroupMemberInteractions_1(BNM::IL2CPP::Il2CppObject* prePrioritizedInteractor, BNM::IL2CPP::Il2CppObject** interactorThatPerformedInteraction) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup.UpdateGroupMemberInteractions", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prePrioritizedInteractor, interactorThatPerformedInteraction);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T UnityEngine_XR_Interaction_Toolkit_IXRInteractionOverrideGroup_ShouldOverrideActiveInteraction(BNM::IL2CPP::Il2CppObject** overridingInteractor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRInteractionOverrideGroup.ShouldOverrideActiveInteraction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](overridingInteractor);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetOverridesForContainedInteractor(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject** overrideGroupMembers) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetOverridesForContainedInteractor", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, overrideGroupMembers);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T UnityEngine_XR_Interaction_Toolkit_IXRInteractionOverrideGroup_ShouldAnyMemberOverrideInteraction(BNM::IL2CPP::Il2CppObject* interactingInteractor, BNM::IL2CPP::Il2CppObject** overridingInteractor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRInteractionOverrideGroup.ShouldAnyMemberOverrideInteraction", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactingInteractor, overridingInteractor);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ShouldGroupMemberOverrideInteraction(BNM::IL2CPP::Il2CppObject* interactingInteractor, BNM::IL2CPP::Il2CppObject* overrideGroupMember, BNM::IL2CPP::Il2CppObject** overridingInteractor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldGroupMemberOverrideInteraction", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactingInteractor, overrideGroupMember, overridingInteractor);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ShouldInteractorOverrideInteraction(BNM::IL2CPP::Il2CppObject* interactingInteractor, BNM::IL2CPP::Il2CppObject* overridingInteractor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldInteractorOverrideInteraction", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactingInteractor, overridingInteractor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateInteractorInteractions(BNM::IL2CPP::Il2CppObject* interactor, bool preventInteraction, BNM::IL2CPP::Il2CppObject** performedInteraction) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateInteractorInteractions", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, preventInteraction, performedInteraction);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearAllInteractorSelections(BNM::IL2CPP::Il2CppObject* selectInteractor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearAllInteractorSelections", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectInteractor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearAllInteractorHovers(BNM::IL2CPP::Il2CppObject* hoverInteractor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearAllInteractorHovers", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hoverInteractor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnFocusEntering(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFocusEntering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnFocusExiting(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFocusExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRGroupMember_OnRegisteringAsGroupMember(BNM::IL2CPP::Il2CppObject* group) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRGroupMember.OnRegisteringAsGroupMember", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](group);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRGroupMember_OnRegisteringAsNonGroupMember() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRGroupMember.OnRegisteringAsNonGroupMember", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
