#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace State {
						class XRInteractorAffordanceStateProvider : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State", "XRInteractorAffordanceStateProvider", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: UnityEngine.Object */
							template <typename T = BNM::UnityEngine::Object*> T m_InteractorSource() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractorSource");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Object */
							void set_m_InteractorSource(BNM::UnityEngine::Object* value) {
								static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("m_InteractorSource");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_IgnoreHoverEvents() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IgnoreHoverEvents");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_IgnoreHoverEvents(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IgnoreHoverEvents");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_IgnoreSelectEvents() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IgnoreSelectEvents");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_IgnoreSelectEvents(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IgnoreSelectEvents");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_IgnoreActivateEvents() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IgnoreActivateEvents");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_IgnoreActivateEvents(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IgnoreActivateEvents");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_IgnoreUGUIHover() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IgnoreUGUIHover");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_IgnoreUGUIHover(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IgnoreUGUIHover");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_IgnoreUGUISelect() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IgnoreUGUISelect");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_IgnoreUGUISelect(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IgnoreUGUISelect");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_IgnoreXRInteractionEvents() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IgnoreXRInteractionEvents");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_IgnoreXRInteractionEvents(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IgnoreXRInteractionEvents");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.XRInteractorAffordanceStateProvider/SelectClickAnimationMode */
							template <typename T = int> T m_SelectClickAnimationMode() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectClickAnimationMode");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.XRInteractorAffordanceStateProvider/SelectClickAnimationMode */
							void set_m_SelectClickAnimationMode(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_SelectClickAnimationMode");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.XRInteractorAffordanceStateProvider/ActivateClickAnimationMode */
							template <typename T = int> T m_ActivateClickAnimationMode() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActivateClickAnimationMode");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.XRInteractorAffordanceStateProvider/ActivateClickAnimationMode */
							void set_m_ActivateClickAnimationMode(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ActivateClickAnimationMode");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_ClickAnimationDuration() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClickAnimationDuration");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_ClickAnimationDuration(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ClickAnimationDuration");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: Unity.XR.CoreUtils.Datums.AnimationCurveDatumProperty */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ClickAnimationCurve() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClickAnimationCurve");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: Unity.XR.CoreUtils.Datums.AnimationCurveDatumProperty */
							void set_m_ClickAnimationCurve(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ClickAnimationCurve");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractor */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Interactor() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Interactor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractor */
							void set_m_Interactor(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Interactor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractor */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HoverInteractor() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HoverInteractor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractor */
							void set_m_HoverInteractor(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HoverInteractor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SelectInteractor() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectInteractor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor */
							void set_m_SelectInteractor(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SelectInteractor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractionStrengthInteractor */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InteractionStrengthInteractor() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractionStrengthInteractor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractionStrengthInteractor */
							void set_m_InteractionStrengthInteractor(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InteractionStrengthInteractor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRayInteractor */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RayInteractor() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RayInteractor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRayInteractor */
							void set_m_RayInteractor(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RayInteractor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_IsBoundToInteractionEvents() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsBoundToInteractionEvents");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_IsBoundToInteractionEvents(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsBoundToInteractionEvents");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_HasRayInteractor() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasRayInteractor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_HasRayInteractor(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasRayInteractor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_HasHoverInteractor() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasHoverInteractor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_HasHoverInteractor(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasHoverInteractor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_HasSelectInteractor() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasSelectInteractor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_HasSelectInteractor(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasSelectInteractor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_HasInteractionStrengthInteractor() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasInteractionStrengthInteractor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_HasInteractionStrengthInteractor(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasInteractionStrengthInteractor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_IsIXRInteractor() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsIXRInteractor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_IsIXRInteractor(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsIXRInteractor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Coroutine */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SelectedClickAnimation() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectedClickAnimation");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Coroutine */
							void set_m_SelectedClickAnimation(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SelectedClickAnimation");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Coroutine */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ActivatedClickAnimation() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActivatedClickAnimation");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Coroutine */
							void set_m_ActivatedClickAnimation(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ActivatedClickAnimation");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_IsActivated() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsActivated");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_IsActivated(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsActivated");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_IsRegistered() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsRegistered");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_IsRegistered(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsRegistered");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.XR.Interaction.Toolkit.IXRActivateInteractable> */
							template <typename T = void* /*GENERICTYPE*/> T m_BoundActivateInteractable() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BoundActivateInteractable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.XR.Interaction.Toolkit.IXRActivateInteractable> */
							void set_m_BoundActivateInteractable(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_BoundActivateInteractable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_UIHovering() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UIHovering");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_UIHovering(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UIHovering");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_UISelecting() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UISelecting");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_UISelecting(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UISelecting");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Coroutine */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_UGUIUpdateCoroutine() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UGUIUpdateCoroutine");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Coroutine */
							void set_m_UGUIUpdateCoroutine(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_UGUIUpdateCoroutine");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: UnityEngine.Object */
							template <typename T = BNM::UnityEngine::Object*> T get_interactorSource() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactorSource", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_interactorSource(BNM::UnityEngine::Object* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_interactorSource", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_ignoreHoverEvents() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ignoreHoverEvents", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_ignoreHoverEvents(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ignoreHoverEvents", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_ignoreSelectEvents() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ignoreSelectEvents", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_ignoreSelectEvents(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ignoreSelectEvents", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_ignoreActivateEvents() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ignoreActivateEvents", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_ignoreActivateEvents(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ignoreActivateEvents", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_ignoreUGUIHover() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ignoreUGUIHover", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_ignoreUGUIHover(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ignoreUGUIHover", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_ignoreUGUISelect() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ignoreUGUISelect", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_ignoreUGUISelect(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ignoreUGUISelect", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_ignoreXRInteractionEvents() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ignoreXRInteractionEvents", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_ignoreXRInteractionEvents(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ignoreXRInteractionEvents", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_hasXRHover() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasXRHover", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_hasUIHover() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasUIHover", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_hasXRSelection() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasXRSelection", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_hasUISelection() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasUISelection", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_isActivated() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isActivated", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_isRegistered() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isRegistered", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_isBlockedByGroup() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isBlockedByGroup", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.XRInteractorAffordanceStateProvider/SelectClickAnimationMode */
							template <typename T = int> T get_selectClickAnimationMode() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectClickAnimationMode", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_selectClickAnimationMode(int $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selectClickAnimationMode", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.XRInteractorAffordanceStateProvider/ActivateClickAnimationMode */
							template <typename T = int> T get_activateClickAnimationMode() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_activateClickAnimationMode", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_activateClickAnimationMode(int $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_activateClickAnimationMode", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_clickAnimationDuration() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clickAnimationDuration", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_clickAnimationDuration(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_clickAnimationDuration", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: Unity.XR.CoreUtils.Datums.AnimationCurveDatumProperty */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_clickAnimationCurve() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clickAnimationCurve", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_clickAnimationCurve(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_clickAnimationCurve", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Awake() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T SetBoundInteractionReceiver(BNM::IL2CPP::Il2CppObject* interactor) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBoundInteractionReceiver", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T BindToProviders() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindToProviders", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T RefreshState() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshState", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T ClearBindings() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearBindings", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T GenerateNewAffordanceState() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateNewAffordanceState", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
							template <typename T = void> T OnHoverEntered(BNM::IL2CPP::Il2CppObject* args) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverEntered", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnHoverExited(BNM::IL2CPP::Il2CppObject* args) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverExited", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnSelectEntered(BNM::IL2CPP::Il2CppObject* args) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectEntered", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnSelectExited(BNM::IL2CPP::Il2CppObject* args) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectExited", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnLargestInteractionStrengthChanged(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLargestInteractionStrengthChanged", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
							template <typename T = void> T SelectedClickBehavior() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectedClickBehavior", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T ActivatedClickBehavior() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivatedClickBehavior", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Collections.IEnumerator */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T ClickAnimation(BNM::Types::byte targetStateIndex, float duration, BNM::IL2CPP::Il2CppObject* onComplete) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClickAnimation", 3);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetStateIndex, duration, onComplete);
							}
							/* @brief Orig Type: System.Collections.IEnumerator */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T UIUpdateCheckCoroutine() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UIUpdateCheckCoroutine", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SelectedClickBehaviorb__94_0() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<SelectedClickBehavior>b__94_0", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T ActivatedClickBehaviorb__95_0() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ActivatedClickBehavior>b__95_0", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							
						};
					}
				}
			}
		}
	}
}
