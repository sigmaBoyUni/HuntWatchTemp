#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace State {
						class XRInteractableAffordanceStateProvider : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State", "XRInteractableAffordanceStateProvider", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: UnityEngine.Object */
							template <typename T = BNM::UnityEngine::Object*> T m_InteractableSource() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractableSource");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Object */
							void set_m_InteractableSource(BNM::UnityEngine::Object* value) {
								static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("m_InteractableSource");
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
							template <typename T = bool> T m_IgnoreHoverPriorityEvents() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IgnoreHoverPriorityEvents");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_IgnoreHoverPriorityEvents(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IgnoreHoverPriorityEvents");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_IgnoreFocusEvents() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IgnoreFocusEvents");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_IgnoreFocusEvents(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IgnoreFocusEvents");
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
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.XRInteractableAffordanceStateProvider/SelectClickAnimationMode */
							template <typename T = int> T m_SelectClickAnimationMode() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectClickAnimationMode");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.XRInteractableAffordanceStateProvider/SelectClickAnimationMode */
							void set_m_SelectClickAnimationMode(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_SelectClickAnimationMode");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.XRInteractableAffordanceStateProvider/ActivateClickAnimationMode */
							template <typename T = int> T m_ActivateClickAnimationMode() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActivateClickAnimationMode");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.XRInteractableAffordanceStateProvider/ActivateClickAnimationMode */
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
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractable */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Interactable() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Interactable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractable */
							void set_m_Interactable(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Interactable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractable */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HoverInteractable() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HoverInteractable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractable */
							void set_m_HoverInteractable(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HoverInteractable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SelectInteractable() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectInteractable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable */
							void set_m_SelectInteractable(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SelectInteractable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRFocusInteractable */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FocusInteractable() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FocusInteractable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRFocusInteractable */
							void set_m_FocusInteractable(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FocusInteractable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRActivateInteractable */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ActivateInteractable() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActivateInteractable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRActivateInteractable */
							void set_m_ActivateInteractable(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ActivateInteractable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractionStrengthInteractable */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InteractionStrengthInteractable() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractionStrengthInteractable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractionStrengthInteractable */
							void set_m_InteractionStrengthInteractable(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InteractionStrengthInteractable");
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
							/* @brief Orig Type: UnityEngine.Coroutine */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HoveredPriorityRoutine() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HoveredPriorityRoutine");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Coroutine */
							void set_m_HoveredPriorityRoutine(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HoveredPriorityRoutine");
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
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_IsHoveredPriority() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsHoveredPriority");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_IsHoveredPriority(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsHoveredPriority");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_HasHoverInteractable() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasHoverInteractable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_HasHoverInteractable(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasHoverInteractable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_HasSelectInteractable() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasSelectInteractable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_HasSelectInteractable(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasSelectInteractable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_HasInteractionStrengthInteractable() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasInteractionStrengthInteractable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_HasInteractionStrengthInteractable(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasInteractionStrengthInteractable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Int32 */
							template <typename T = int> T m_HoveringPriorityInteractorCount() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HoveringPriorityInteractorCount");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Int32 */
							void set_m_HoveringPriorityInteractorCount(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_HoveringPriorityInteractorCount");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: UnityEngine.Object */
							template <typename T = BNM::UnityEngine::Object*> T get_interactableSource() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactableSource", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_interactableSource(BNM::UnityEngine::Object* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_interactableSource", 1);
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
							template <typename T = bool> T get_ignoreHoverPriorityEvents() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ignoreHoverPriorityEvents", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_ignoreHoverPriorityEvents(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ignoreHoverPriorityEvents", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_ignoreFocusEvents() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ignoreFocusEvents", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_ignoreFocusEvents(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ignoreFocusEvents", 1);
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
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.XRInteractableAffordanceStateProvider/SelectClickAnimationMode */
							template <typename T = int> T get_selectClickAnimationMode() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectClickAnimationMode", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_selectClickAnimationMode(int $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selectClickAnimationMode", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.XRInteractableAffordanceStateProvider/ActivateClickAnimationMode */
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
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_isHovered() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isHovered", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_isSelected() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isSelected", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_isFocused() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isFocused", 0);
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
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Awake() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnValidate() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T SetBoundInteractionReceiver(BNM::IL2CPP::Il2CppObject* receiver) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBoundInteractionReceiver", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](receiver);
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
							template <typename T = void> T OnFirstHoverEntered(BNM::IL2CPP::Il2CppObject* args) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFirstHoverEntered", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnLastHoverExited(BNM::IL2CPP::Il2CppObject* args) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLastHoverExited", 1);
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
							template <typename T = void> T StopHoveredPriorityRoutine() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopHoveredPriorityRoutine", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnFirstSelectEntered(BNM::IL2CPP::Il2CppObject* args) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFirstSelectEntered", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnLastSelectExited(BNM::IL2CPP::Il2CppObject* args) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLastSelectExited", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnFirstFocusEntered(BNM::IL2CPP::Il2CppObject* args) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFirstFocusEntered", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnLastFocusExited(BNM::IL2CPP::Il2CppObject* args) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLastFocusExited", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnActivatedEvent(BNM::IL2CPP::Il2CppObject* args) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnActivatedEvent", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnDeactivatedEvent(BNM::IL2CPP::Il2CppObject* args) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeactivatedEvent", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnLargestInteractionStrengthChanged(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLargestInteractionStrengthChanged", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
							/* @brief Orig Type: System.Void */
							template <typename T = void> T StopActivatedCoroutine() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopActivatedCoroutine", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T StopSelectedCoroutine() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopSelectedCoroutine", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T StopAllClickAnimations() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopAllClickAnimations", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Collections.IEnumerator */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T ClickAnimation(BNM::Types::byte targetStateIndex, float duration, BNM::IL2CPP::Il2CppObject* onComplete) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClickAnimation", 3);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetStateIndex, duration, onComplete);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T GenerateNewAffordanceState() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateNewAffordanceState", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Collections.IEnumerator */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T HoveredPriorityRoutine() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HoveredPriorityRoutine", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SelectedClickBehaviorb__86_0() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<SelectedClickBehavior>b__86_0", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T ActivatedClickBehaviorb__87_0() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ActivatedClickBehavior>b__87_0", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							
						};
					}
				}
			}
		}
	}
}
