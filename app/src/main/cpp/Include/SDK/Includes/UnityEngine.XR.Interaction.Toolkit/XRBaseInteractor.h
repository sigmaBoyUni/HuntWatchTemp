#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRBaseInteractor : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRBaseInteractor", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_InteractionStrengthHover() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_InteractionStrengthHover");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_InteractionStrengthHover(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_InteractionStrengthHover");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_InteractionStrengthSelect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_InteractionStrengthSelect");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_InteractionStrengthSelect(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_InteractionStrengthSelect");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractorRegisteredEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T registered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("registered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractorRegisteredEventArgs> */
					void set_registered(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("registered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractorUnregisteredEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T unregistered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unregistered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractorUnregisteredEventArgs> */
					void set_unregistered(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("unregistered");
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
					/* @brief Orig Type: UnityEngine.LayerMask */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InteractionLayerMask() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractionLayerMask");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.LayerMask */
					void set_m_InteractionLayerMask(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InteractionLayerMask");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractionLayerMask */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InteractionLayers() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractionLayers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractionLayerMask */
					void set_m_InteractionLayers(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InteractionLayers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AttachTransform() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AttachTransform");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set_m_AttachTransform(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AttachTransform");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_KeepSelectedTargetValid() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_KeepSelectedTargetValid");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_KeepSelectedTargetValid(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_KeepSelectedTargetValid");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_DisableVisualsWhenBlockedInGroup() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DisableVisualsWhenBlockedInGroup");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_DisableVisualsWhenBlockedInGroup(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DisableVisualsWhenBlockedInGroup");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_StartingSelectedInteractable() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartingSelectedInteractable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable */
					void set_m_StartingSelectedInteractable(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_StartingSelectedInteractable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.XRBaseTargetFilter */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_StartingTargetFilter() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartingTargetFilter");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.XRBaseTargetFilter */
					void set_m_StartingTargetFilter(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_StartingTargetFilter");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.HoverEnterEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HoverEntered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HoverEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.HoverEnterEvent */
					void set_m_HoverEntered(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HoverEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.HoverExitEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HoverExited() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HoverExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.HoverExitEvent */
					void set_m_HoverExited(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HoverExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.SelectEnterEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SelectEntered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.SelectEnterEvent */
					void set_m_SelectEntered(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SelectEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.SelectExitEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SelectExited() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.SelectExitEvent */
					void set_m_SelectExited(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SelectExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.IXRTargetFilter */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TargetFilter() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TargetFilter");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.IXRTargetFilter */
					void set_m_TargetFilter(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TargetFilter");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_AllowHover() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllowHover");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_AllowHover(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AllowHover");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_AllowSelect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllowSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_AllowSelect(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AllowSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_IsPerformingManualInteraction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsPerformingManualInteraction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_IsPerformingManualInteraction(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsPerformingManualInteraction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T m_InteractablesHovered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractablesHovered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractable> */
					void set_m_InteractablesHovered(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractablesHovered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T m_InteractablesSelected() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractablesSelected");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable> */
					void set_m_InteractablesSelected(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractablesSelected");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $firstInteractableSelected$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$firstInteractableSelected$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable */
					void set_$firstInteractableSelected$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$firstInteractableSelected$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T $isInteractingWithUI$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isInteractingWithUI$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_$isInteractingWithUI$(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isInteractingWithUI$");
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
					/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariable`1<System.Single> */
					template <typename T = void* /*GENERICTYPE*/> T m_LargestInteractionStrength() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LargestInteractionStrength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariable`1<System.Single> */
					void set_m_LargestInteractionStrength(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_LargestInteractionStrength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable,UnityEngine.Pose> */
					template <typename T = void* /*GENERICTYPE*/> T m_AttachPoseOnSelect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AttachPoseOnSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable,UnityEngine.Pose> */
					void set_m_AttachPoseOnSelect(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_AttachPoseOnSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable,UnityEngine.Pose> */
					template <typename T = void* /*GENERICTYPE*/> T m_LocalAttachPoseOnSelect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LocalAttachPoseOnSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable,UnityEngine.Pose> */
					void set_m_LocalAttachPoseOnSelect(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_LocalAttachPoseOnSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractionStrengthInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T m_InteractionStrengthInteractables() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractionStrengthInteractables");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractionStrengthInteractable> */
					void set_m_InteractionStrengthInteractables(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractionStrengthInteractables");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractable,System.Single> */
					template <typename T = void* /*GENERICTYPE*/> T m_InteractionStrengths() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractionStrengths");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractable,System.Single> */
					void set_m_InteractionStrengths(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractionStrengths");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ManualInteractionInteractable() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ManualInteractionInteractable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable */
					void set_m_ManualInteractionInteractable(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ManualInteractionInteractable");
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
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T $useAttachPointVelocity$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$useAttachPointVelocity$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_$useAttachPointVelocity$(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$useAttachPointVelocity$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_AttachPointVelocity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AttachPointVelocity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_AttachPointVelocity(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_AttachPointVelocity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_AttachPointAngularVelocity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AttachPointAngularVelocity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_AttachPointAngularVelocity(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_AttachPointAngularVelocity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_XROriginTransform() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_XROriginTransform");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set_m_XROriginTransform(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_XROriginTransform");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HasXROrigin() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasXROrigin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HasXROrigin(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasXROrigin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_FailedToFindXROrigin() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FailedToFindXROrigin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_FailedToFindXROrigin(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_FailedToFindXROrigin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.TargetPriorityMode */
					template <typename T = int> T $targetPriorityMode$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$targetPriorityMode$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.TargetPriorityMode */
					void set_$targetPriorityMode$(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$targetPriorityMode$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T $targetsForSelection$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$targetsForSelection$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable> */
					void set_$targetsForSelection$(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$targetsForSelection$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_DeltaTimeStart() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeltaTimeStart");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_DeltaTimeStart(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_DeltaTimeStart");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_VelocityUpdateInterval() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_VelocityUpdateInterval");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_VelocityUpdateInterval(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_VelocityUpdateInterval");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T m_FrameOn() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FrameOn");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_m_FrameOn(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_FrameOn");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_VelocityPositionsCache() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VelocityPositionsCache");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3[] */
					void set_m_VelocityPositionsCache(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_VelocityPositionsCache");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_VelocityNormalsCache() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VelocityNormalsCache");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3[] */
					void set_m_VelocityNormalsCache(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_VelocityNormalsCache");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_VelocityPositionsSum() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VelocityPositionsSum");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_VelocityPositionsSum(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_VelocityPositionsSum");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_VelocityNormalsSum() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VelocityNormalsSum");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_VelocityNormalsSum(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_VelocityNormalsSum");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractorEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnHoverEntered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnHoverEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractorEvent */
					void set_m_OnHoverEntered(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnHoverEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractorEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnHoverExited() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnHoverExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractorEvent */
					void set_m_OnHoverExited(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnHoverExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractorEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnSelectEntered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnSelectEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractorEvent */
					void set_m_OnSelectEntered(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnSelectEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractorEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnSelectExited() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnSelectExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractorEvent */
					void set_m_OnSelectExited(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnSelectExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T $hoverTargets$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$hoverTargets$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable> */
					void set_$hoverTargets$(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$hoverTargets$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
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
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractionLayerMask */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_interactionLayers() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactionLayers", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_interactionLayers(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_interactionLayers", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_attachTransform() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_attachTransform", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_attachTransform(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_attachTransform", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_keepSelectedTargetValid() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_keepSelectedTargetValid", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_keepSelectedTargetValid(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_keepSelectedTargetValid", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_disableVisualsWhenBlockedInGroup() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disableVisualsWhenBlockedInGroup", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_disableVisualsWhenBlockedInGroup(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disableVisualsWhenBlockedInGroup", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_startingSelectedInteractable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_startingSelectedInteractable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_startingSelectedInteractable(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_startingSelectedInteractable", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.XRBaseTargetFilter */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_startingTargetFilter() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_startingTargetFilter", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_startingTargetFilter(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_startingTargetFilter", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.HoverEnterEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_hoverEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hoverEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hoverEntered(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hoverEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.HoverExitEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_hoverExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hoverExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hoverExited(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hoverExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.SelectEnterEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_selectEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_selectEntered(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selectEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.SelectExitEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_selectExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_selectExited(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selectExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.IXRTargetFilter */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_targetFilter() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetFilter", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_targetFilter(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_targetFilter", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_allowHover() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowHover", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_allowHover(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allowHover", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_allowSelect() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowSelect", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_allowSelect(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allowSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isPerformingManualInteraction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isPerformingManualInteraction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T get_interactablesHovered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactablesHovered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_hasHover() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasHover", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T get_interactablesSelected() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactablesSelected", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_firstInteractableSelected() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_firstInteractableSelected", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_firstInteractableSelected(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_firstInteractableSelected", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_hasSelection() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasSelection", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isInteractingWithUI() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isInteractingWithUI", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_isInteractingWithUI(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isInteractingWithUI", 1);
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
					/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.IReadOnlyBindableVariable`1<System.Single> */
					template <typename T = void* /*GENERICTYPE*/> T get_largestInteractionStrength() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_largestInteractionStrength", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_useAttachPointVelocity() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useAttachPointVelocity", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_useAttachPointVelocity(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_useAttachPointVelocity", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T GetAttachPointVelocity() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttachPointVelocity", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T GetAttachPointAngularVelocity() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttachPointAngularVelocity", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetXROrigin(BNM::IL2CPP::Il2CppObject** origin) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetXROrigin", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin);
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
					template <typename T = void> T Start() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDestroy() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAttachTransform(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttachTransform", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAttachPoseOnSelect(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttachPoseOnSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLocalAttachPoseOnSelect(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalAttachPoseOnSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetValidTargets(void* /*GENERICTYPE*/ targets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValidTargets", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targets);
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
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isHoverActive() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isHoverActive", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isSelectActive() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isSelectActive", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.TargetPriorityMode */
					template <typename T = int> T get_targetPriorityMode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetPriorityMode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_targetPriorityMode(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_targetPriorityMode", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T get_targetsForSelection() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetsForSelection", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_targetsForSelection(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_targetsForSelection", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanHover(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanHover", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanSelect(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsHovering(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHovering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsSelecting(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSelecting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsHovering_1(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHovering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsSelecting_1(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSelecting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Nullable`1<UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable/MovementType> */
					template <typename T = void* /*GENERICTYPE*/> T get_selectedInteractableMovementTypeOverride() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectedInteractableMovementTypeOverride", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CaptureAttachPose(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CaptureAttachPose", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CreateAttachTransform() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAttachTransform", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T PreprocessInteractor(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreprocessInteractor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ProcessInteractor(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessInteractor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T GetInteractionStrength(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInteractionStrength", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRInteractionStrengthInteractor_ProcessInteractionStrength(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRInteractionStrengthInteractor.ProcessInteractionStrength", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRInteractor_OnRegistered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRInteractor.OnRegistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRInteractor_OnUnregistered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRInteractor.OnUnregistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T UnityEngine_XR_Interaction_Toolkit_IXRHoverInteractor_CanHover(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractor.CanHover", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRHoverInteractor_OnHoverEntering(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractor.OnHoverEntering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRHoverInteractor_OnHoverEntered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractor.OnHoverEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRHoverInteractor_OnHoverExiting(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractor.OnHoverExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRHoverInteractor_OnHoverExited(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractor.OnHoverExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T UnityEngine_XR_Interaction_Toolkit_IXRSelectInteractor_CanSelect(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor.CanSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRSelectInteractor_OnSelectEntering(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor.OnSelectEntering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRSelectInteractor_OnSelectEntered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor.OnSelectEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRSelectInteractor_OnSelectExiting(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor.OnSelectExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRSelectInteractor_OnSelectExited(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor.OnSelectExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnRegistered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRegistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnUnregistered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUnregistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnHoverEntering(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverEntering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnHoverEntered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnHoverExiting(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnHoverExited(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectEntering(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectEntering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectEntered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectExiting(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectExited(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ProcessInteractionStrength(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessInteractionStrength", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T StartManualInteraction(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartManualInteraction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T EndManualInteraction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndManualInteraction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ProcessHoverFilters(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessHoverFilters", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ProcessSelectFilters(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessSelectFilters", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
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
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateVelocityAndAngularVelocity() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVelocityAndAngularVelocity", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.LayerMask */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_interactionLayerMask() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactionLayerMask", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_interactionLayerMask(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_interactionLayerMask", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_enableInteractions() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableInteractions", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_enableInteractions(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableInteractions", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractorEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onHoverEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onHoverEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_onHoverEntered(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onHoverEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractorEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onHoverExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onHoverExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_onHoverExited(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onHoverExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractorEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onSelectEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onSelectEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_onSelectEntered(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onSelectEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractorEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onSelectExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onSelectExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_onSelectExited(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onSelectExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractorEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onHoverEnter() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onHoverEnter", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractorEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onHoverExit() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onHoverExit", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractorEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onSelectEnter() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onSelectEnter", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractorEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onSelectExit() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onSelectExit", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnHoverEntering_1(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverEntering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnHoverEntered_1(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnHoverExiting_1(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnHoverExited_1(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectEntering_1(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectEntering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectEntered_1(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectExiting_1(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectExited_1(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_selectTarget() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectTarget", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_selectTarget(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selectTarget", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T get_hoverTargets() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hoverTargets", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetHoverTargets(void* /*GENERICTYPE*/ targets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHoverTargets", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targets);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetValidTargets_1(void* /*GENERICTYPE*/ targets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValidTargets", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targets);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanHover_1(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanHover", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanSelect_1(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_requireSelectExclusive() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_requireSelectExclusive", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T StartManualInteraction_1(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartManualInteraction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_XR_Interaction_Toolkit_IXRInteractor_get_transform() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRInteractor.get_transform", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
