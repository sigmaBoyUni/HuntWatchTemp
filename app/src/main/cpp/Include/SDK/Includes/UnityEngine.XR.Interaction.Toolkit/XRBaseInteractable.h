#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRBaseInteractable : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRBaseInteractable", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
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
					/* @brief Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractableRegisteredEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T registered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("registered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractableRegisteredEventArgs> */
					void set_registered(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("registered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractableUnregisteredEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T unregistered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unregistered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.InteractableUnregisteredEventArgs> */
					void set_unregistered(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("unregistered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Func`3<UnityEngine.XR.Interaction.Toolkit.IXRInteractable,UnityEngine.Vector3,UnityEngine.XR.Interaction.Toolkit.DistanceInfo> */
					template <typename T = void* /*GENERICTYPE*/> T $getDistanceOverride$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$getDistanceOverride$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Func`3<UnityEngine.XR.Interaction.Toolkit.IXRInteractable,UnityEngine.Vector3,UnityEngine.XR.Interaction.Toolkit.DistanceInfo> */
					void set_$getDistanceOverride$(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$getDistanceOverride$");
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
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Collider> */
					template <typename T = void* /*GENERICTYPE*/> T m_Colliders() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Colliders");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Collider> */
					void set_m_Colliders(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Colliders");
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
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable/DistanceCalculationMode */
					template <typename T = int> T m_DistanceCalculationMode() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DistanceCalculationMode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable/DistanceCalculationMode */
					void set_m_DistanceCalculationMode(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_DistanceCalculationMode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractableSelectMode */
					template <typename T = int> T m_SelectMode() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectMode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractableSelectMode */
					void set_m_SelectMode(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_SelectMode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractableFocusMode */
					template <typename T = int> T m_FocusMode() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FocusMode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractableFocusMode */
					void set_m_FocusMode(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_FocusMode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CustomReticle() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CustomReticle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.GameObject */
					void set_m_CustomReticle(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CustomReticle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_AllowGazeInteraction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllowGazeInteraction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_AllowGazeInteraction(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AllowGazeInteraction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_AllowGazeSelect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllowGazeSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_AllowGazeSelect(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AllowGazeSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_OverrideGazeTimeToSelect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OverrideGazeTimeToSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_OverrideGazeTimeToSelect(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_OverrideGazeTimeToSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_GazeTimeToSelect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GazeTimeToSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_GazeTimeToSelect(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_GazeTimeToSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_OverrideTimeToAutoDeselectGaze() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OverrideTimeToAutoDeselectGaze");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_OverrideTimeToAutoDeselectGaze(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_OverrideTimeToAutoDeselectGaze");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_TimeToAutoDeselectGaze() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TimeToAutoDeselectGaze");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_TimeToAutoDeselectGaze(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TimeToAutoDeselectGaze");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_AllowGazeAssistance() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllowGazeAssistance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_AllowGazeAssistance(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AllowGazeAssistance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.HoverEnterEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FirstHoverEntered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstHoverEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.HoverEnterEvent */
					void set_m_FirstHoverEntered(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FirstHoverEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.HoverExitEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LastHoverExited() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastHoverExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.HoverExitEvent */
					void set_m_LastHoverExited(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LastHoverExited");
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
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FirstSelectEntered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstSelectEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.SelectEnterEvent */
					void set_m_FirstSelectEntered(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FirstSelectEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.SelectExitEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LastSelectExited() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastSelectExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.SelectExitEvent */
					void set_m_LastSelectExited(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LastSelectExited");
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
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.FocusEnterEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FirstFocusEntered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstFocusEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.FocusEnterEvent */
					void set_m_FirstFocusEntered(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FirstFocusEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.FocusExitEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LastFocusExited() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastFocusExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.FocusExitEvent */
					void set_m_LastFocusExited(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LastFocusExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.FocusEnterEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FocusEntered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FocusEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.FocusEnterEvent */
					void set_m_FocusEntered(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FocusEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.FocusExitEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FocusExited() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FocusExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.FocusExitEvent */
					void set_m_FocusExited(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FocusExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.ActivateEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Activated() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Activated");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.ActivateEvent */
					void set_m_Activated(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Activated");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.DeactivateEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Deactivated() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Deactivated");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.DeactivateEvent */
					void set_m_Deactivated(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Deactivated");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractor> */
					template <typename T = void* /*GENERICTYPE*/> T m_InteractorsHovering() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractorsHovering");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractor> */
					void set_m_InteractorsHovering(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractorsHovering");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor> */
					template <typename T = void* /*GENERICTYPE*/> T m_InteractorsSelecting() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractorsSelecting");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor> */
					void set_m_InteractorsSelecting(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractorsSelecting");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $firstInteractorSelecting$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$firstInteractorSelecting$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor */
					void set_$firstInteractorSelecting$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$firstInteractorSelecting$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup> */
					template <typename T = void* /*GENERICTYPE*/> T m_InteractionGroupsFocusing() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractionGroupsFocusing");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup> */
					void set_m_InteractionGroupsFocusing(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractionGroupsFocusing");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $firstInteractionGroupFocusing$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$firstInteractionGroupFocusing$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup */
					void set_$firstInteractionGroupFocusing$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$firstInteractionGroupFocusing$");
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
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
					template <typename T = void* /*GENERICTYPE*/> T m_StartingInteractionStrengthFilters() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartingInteractionStrengthFilters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
					void set_m_StartingInteractionStrengthFilters(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_StartingInteractionStrengthFilters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.ExposedRegistrationList`1<UnityEngine.XR.Interaction.Toolkit.Filtering.IXRInteractionStrengthFilter> */
					template <typename T = void* /*GENERICTYPE*/> T m_InteractionStrengthFilters() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractionStrengthFilters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.ExposedRegistrationList`1<UnityEngine.XR.Interaction.Toolkit.Filtering.IXRInteractionStrengthFilter> */
					void set_m_InteractionStrengthFilters(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractionStrengthFilters");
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
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor,UnityEngine.Pose> */
					template <typename T = void* /*GENERICTYPE*/> T m_AttachPoseOnSelect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AttachPoseOnSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor,UnityEngine.Pose> */
					void set_m_AttachPoseOnSelect(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_AttachPoseOnSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor,UnityEngine.Pose> */
					template <typename T = void* /*GENERICTYPE*/> T m_LocalAttachPoseOnSelect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LocalAttachPoseOnSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor,UnityEngine.Pose> */
					void set_m_LocalAttachPoseOnSelect(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_LocalAttachPoseOnSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractor,UnityEngine.GameObject> */
					template <typename T = void* /*GENERICTYPE*/> T m_ReticleCache() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReticleCache");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractor,UnityEngine.GameObject> */
					void set_m_ReticleCache(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ReticleCache");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<UnityEngine.XR.Interaction.Toolkit.XRBaseControllerInteractor> */
					template <typename T = void* /*GENERICTYPE*/> T m_VariableSelectInteractors() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VariableSelectInteractors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<UnityEngine.XR.Interaction.Toolkit.XRBaseControllerInteractor> */
					void set_m_VariableSelectInteractors(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_VariableSelectInteractors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractor,System.Single> */
					template <typename T = void* /*GENERICTYPE*/> T m_InteractionStrengths() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractionStrengths");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractor,System.Single> */
					void set_m_InteractionStrengths(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractionStrengths");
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
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnFirstHoverEntered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnFirstHoverEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					void set_m_OnFirstHoverEntered(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnFirstHoverEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnLastHoverExited() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnLastHoverExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					void set_m_OnLastHoverExited(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnLastHoverExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnHoverEntered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnHoverEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					void set_m_OnHoverEntered(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnHoverEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnHoverExited() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnHoverExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					void set_m_OnHoverExited(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnHoverExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnSelectEntered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnSelectEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					void set_m_OnSelectEntered(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnSelectEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnSelectExited() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnSelectExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					void set_m_OnSelectExited(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnSelectExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnSelectCanceled() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnSelectCanceled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					void set_m_OnSelectCanceled(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnSelectCanceled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnActivate() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnActivate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					void set_m_OnActivate(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnActivate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnDeactivate() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnDeactivate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					void set_m_OnDeactivate(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnDeactivate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRBaseInteractor> */
					template <typename T = void* /*GENERICTYPE*/> T $hoveringInteractors$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$hoveringInteractors$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRBaseInteractor> */
					void set_$hoveringInteractors$(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$hoveringInteractors$");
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
					/* @brief Orig Type: System.Func`3<UnityEngine.XR.Interaction.Toolkit.IXRInteractable,UnityEngine.Vector3,UnityEngine.XR.Interaction.Toolkit.DistanceInfo> */
					template <typename T = void* /*GENERICTYPE*/> T get_getDistanceOverride() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_getDistanceOverride", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_getDistanceOverride(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_getDistanceOverride", 1);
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
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Collider> */
					template <typename T = void* /*GENERICTYPE*/> T get_colliders() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_colliders", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable/DistanceCalculationMode */
					template <typename T = int> T get_distanceCalculationMode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_distanceCalculationMode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_distanceCalculationMode(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_distanceCalculationMode", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractableSelectMode */
					template <typename T = int> T get_selectMode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectMode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_selectMode(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selectMode", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractableFocusMode */
					template <typename T = int> T get_focusMode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusMode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_focusMode(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_focusMode", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_customReticle() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_customReticle", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_customReticle(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_customReticle", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_allowGazeInteraction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowGazeInteraction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_allowGazeInteraction(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allowGazeInteraction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_allowGazeSelect() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowGazeSelect", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_allowGazeSelect(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allowGazeSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_overrideGazeTimeToSelect() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_overrideGazeTimeToSelect", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_overrideGazeTimeToSelect(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_overrideGazeTimeToSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_gazeTimeToSelect() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gazeTimeToSelect", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_gazeTimeToSelect(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_gazeTimeToSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_overrideTimeToAutoDeselectGaze() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_overrideTimeToAutoDeselectGaze", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_overrideTimeToAutoDeselectGaze(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_overrideTimeToAutoDeselectGaze", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_timeToAutoDeselectGaze() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_timeToAutoDeselectGaze", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_timeToAutoDeselectGaze(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_timeToAutoDeselectGaze", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_allowGazeAssistance() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowGazeAssistance", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_allowGazeAssistance(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allowGazeAssistance", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.HoverEnterEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_firstHoverEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_firstHoverEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_firstHoverEntered(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_firstHoverEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.HoverExitEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_lastHoverExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lastHoverExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_lastHoverExited(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lastHoverExited", 1);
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
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_firstSelectEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_firstSelectEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_firstSelectEntered(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_firstSelectEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.SelectExitEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_lastSelectExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lastSelectExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_lastSelectExited(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lastSelectExited", 1);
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
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.FocusEnterEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_firstFocusEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_firstFocusEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_firstFocusEntered(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_firstFocusEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.FocusExitEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_lastFocusExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lastFocusExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_lastFocusExited(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lastFocusExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.FocusEnterEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_focusEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_focusEntered(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_focusEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.FocusExitEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_focusExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_focusExited(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_focusExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.ActivateEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_activated() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_activated", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_activated(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_activated", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.DeactivateEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_deactivated() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deactivated", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_deactivated(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_deactivated", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractor> */
					template <typename T = void* /*GENERICTYPE*/> T get_interactorsHovering() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactorsHovering", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isHovered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isHovered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor> */
					template <typename T = void* /*GENERICTYPE*/> T get_interactorsSelecting() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactorsSelecting", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_firstInteractorSelecting() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_firstInteractorSelecting", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_firstInteractorSelecting(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_firstInteractorSelecting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isSelected() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isSelected", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup> */
					template <typename T = void* /*GENERICTYPE*/> T get_interactionGroupsFocusing() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactionGroupsFocusing", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_firstInteractionGroupFocusing() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_firstInteractionGroupFocusing", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_firstInteractionGroupFocusing(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_firstInteractionGroupFocusing", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isFocused() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isFocused", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_canFocus() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canFocus", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
					template <typename T = void* /*GENERICTYPE*/> T get_startingInteractionStrengthFilters() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_startingInteractionStrengthFilters", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_startingInteractionStrengthFilters(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_startingInteractionStrengthFilters", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRFilterList`1<UnityEngine.XR.Interaction.Toolkit.Filtering.IXRInteractionStrengthFilter> */
					template <typename T = void* /*GENERICTYPE*/> T get_interactionStrengthFilters() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactionStrengthFilters", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.IReadOnlyBindableVariable`1<System.Single> */
					template <typename T = void* /*GENERICTYPE*/> T get_largestInteractionStrength() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_largestInteractionStrength", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
					template <typename T = void> T OnDestroy() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAttachTransform(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttachTransform", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAttachPoseOnSelect(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttachPoseOnSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLocalAttachPoseOnSelect(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalAttachPoseOnSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T GetDistanceSqrToInteractor(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDistanceSqrToInteractor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.DistanceInfo */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDistance(BNM::Structures::Unity::Vector3 position) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDistance", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T GetInteractionStrength(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInteractionStrength", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsHoverableBy(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHoverableBy", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsSelectableBy(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSelectableBy", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsHovered(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHovered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsSelected(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSelected", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsHovered_1(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHovered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsSelected_1(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSelected", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCustomReticle(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomReticle", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AttachCustomReticle(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttachCustomReticle", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RemoveCustomReticle(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveCustomReticle", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CaptureAttachPose(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CaptureAttachPose", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ProcessInteractable(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessInteractable", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRInteractionStrengthInteractable_ProcessInteractionStrength(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRInteractionStrengthInteractable.ProcessInteractionStrength", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRInteractable_OnRegistered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRInteractable.OnRegistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRInteractable_OnUnregistered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRInteractable.OnUnregistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRActivateInteractable_OnActivated(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRActivateInteractable.OnActivated", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRActivateInteractable_OnDeactivated(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRActivateInteractable.OnDeactivated", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T UnityEngine_XR_Interaction_Toolkit_IXRHoverInteractable_IsHoverableBy(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractable.IsHoverableBy", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRHoverInteractable_OnHoverEntering(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractable.OnHoverEntering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRHoverInteractable_OnHoverEntered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractable.OnHoverEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRHoverInteractable_OnHoverExiting(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractable.OnHoverExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRHoverInteractable_OnHoverExited(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractable.OnHoverExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T UnityEngine_XR_Interaction_Toolkit_IXRSelectInteractable_IsSelectableBy(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable.IsSelectableBy", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRSelectInteractable_OnSelectEntering(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable.OnSelectEntering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRSelectInteractable_OnSelectEntered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable.OnSelectEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRSelectInteractable_OnSelectExiting(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable.OnSelectExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRSelectInteractable_OnSelectExited(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable.OnSelectExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRFocusInteractable_OnFocusEntering(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRFocusInteractable.OnFocusEntering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRFocusInteractable_OnFocusEntered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRFocusInteractable.OnFocusEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRFocusInteractable_OnFocusExiting(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRFocusInteractable.OnFocusExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRFocusInteractable_OnFocusExited(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRFocusInteractable.OnFocusExited", 1);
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
					template <typename T = void> T OnFocusEntering(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFocusEntering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnFocusEntered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFocusEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnFocusExiting(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFocusExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnFocusExited(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFocusExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnActivated(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnActivated", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDeactivated(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeactivated", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ProcessInteractionStrength(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessInteractionStrength", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ProcessHoverFilters(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessHoverFilters", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ProcessSelectFilters(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessSelectFilters", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T ProcessInteractionStrengthFilters(BNM::IL2CPP::Il2CppObject* interactor, float interactionStrength) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessInteractionStrengthFilters", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactionStrength);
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
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onFirstHoverEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onFirstHoverEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_onFirstHoverEntered(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onFirstHoverEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onLastHoverExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onLastHoverExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_onLastHoverExited(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onLastHoverExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onHoverEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onHoverEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_onHoverEntered(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onHoverEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onHoverExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onHoverExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_onHoverExited(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onHoverExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onSelectEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onSelectEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_onSelectEntered(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onSelectEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onSelectExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onSelectExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_onSelectExited(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onSelectExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onSelectCanceled() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onSelectCanceled", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_onSelectCanceled(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onSelectCanceled", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onActivate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onActivate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_onActivate(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onActivate", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onDeactivate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onDeactivate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_onDeactivate(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onDeactivate", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onFirstHoverEnter() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onFirstHoverEnter", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onHoverEnter() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onHoverEnter", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onHoverExit() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onHoverExit", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onLastHoverExit() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onLastHoverExit", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onSelectEnter() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onSelectEnter", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onSelectExit() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onSelectExit", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onSelectCancel() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onSelectCancel", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnHoverEntering_1(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverEntering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnHoverEntered_1(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnHoverExiting_1(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnHoverExited_1(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectEntering_1(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectEntering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectEntered_1(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectExiting_1(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectExited_1(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectCanceling(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectCanceling", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectCanceled(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectCanceled", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnActivate(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnActivate", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDeactivate(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeactivate", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T GetDistanceSqrToInteractor_1(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDistanceSqrToInteractor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AttachCustomReticle_1(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttachCustomReticle", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RemoveCustomReticle_1(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveCustomReticle", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRBaseInteractor> */
					template <typename T = void* /*GENERICTYPE*/> T get_hoveringInteractors() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hoveringInteractors", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_selectingInteractor() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectingInteractor", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_selectingInteractor(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selectingInteractor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsHoverableBy_1(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHoverableBy", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsSelectableBy_1(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSelectableBy", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_XR_Interaction_Toolkit_IXRInteractable_get_transform() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRInteractable.get_transform", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
