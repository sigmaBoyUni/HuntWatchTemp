#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRBaseController : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRBaseController", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseController/UpdateType */
					template <typename T = int> T m_UpdateTrackingType() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpdateTrackingType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseController/UpdateType */
					void set_m_UpdateTrackingType(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_UpdateTrackingType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_EnableInputTracking() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableInputTracking");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_EnableInputTracking(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableInputTracking");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_EnableInputActions() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableInputActions");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_EnableInputActions(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableInputActions");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ModelPrefab() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ModelPrefab");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set_m_ModelPrefab(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ModelPrefab");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ModelParent() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ModelParent");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set_m_ModelParent(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ModelParent");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Model() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Model");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set_m_Model(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Model");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_AnimateModel() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AnimateModel");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_AnimateModel(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AnimateModel");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T m_ModelSelectTransition() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ModelSelectTransition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_m_ModelSelectTransition(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_ModelSelectTransition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T m_ModelDeSelectTransition() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ModelDeSelectTransition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_m_ModelDeSelectTransition(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_ModelDeSelectTransition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HideControllerModel() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HideControllerModel");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HideControllerModel(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HideControllerModel");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractionState */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SelectInteractionState() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectInteractionState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractionState */
					void set_m_SelectInteractionState(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SelectInteractionState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractionState */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ActivateInteractionState() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActivateInteractionState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractionState */
					void set_m_ActivateInteractionState(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ActivateInteractionState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractionState */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_UIPressInteractionState() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UIPressInteractionState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractionState */
					void set_m_UIPressInteractionState(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_UIPressInteractionState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector2 */
					template <typename T = BNM::Structures::Unity::Vector2> T m_UIScrollValue() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UIScrollValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector2 */
					void set_m_UIScrollValue(BNM::Structures::Unity::Vector2 value) {
						static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_UIScrollValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRControllerState */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ControllerState() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControllerState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRControllerState */
					void set_m_ControllerState(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ControllerState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_CreateControllerState() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CreateControllerState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_CreateControllerState(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CreateControllerState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Animator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ModelAnimator() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ModelAnimator");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Animator */
					void set_m_ModelAnimator(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ModelAnimator");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HasWarnedAnimatorMissing() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasWarnedAnimatorMissing");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HasWarnedAnimatorMissing(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasWarnedAnimatorMissing");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_PerformSetup() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PerformSetup");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_PerformSetup(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PerformSetup");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T $anchorControlDeadzone$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$anchorControlDeadzone$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_$anchorControlDeadzone$(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$anchorControlDeadzone$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T $anchorControlOffAxisDeadzone$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$anchorControlOffAxisDeadzone$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_$anchorControlOffAxisDeadzone$(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$anchorControlOffAxisDeadzone$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseController/UpdateType */
					template <typename T = int> T get_updateTrackingType() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_updateTrackingType", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_updateTrackingType(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_updateTrackingType", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_enableInputTracking() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableInputTracking", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_enableInputTracking(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableInputTracking", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_enableInputActions() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableInputActions", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_enableInputActions(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableInputActions", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_modelPrefab() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_modelPrefab", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_modelPrefab(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_modelPrefab", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_modelParent() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_modelParent", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_modelParent(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_modelParent", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_model() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_model", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_model(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_model", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_animateModel() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_animateModel", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_animateModel(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_animateModel", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_modelSelectTransition() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_modelSelectTransition", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_modelSelectTransition(BNM::Structures::Mono::String* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_modelSelectTransition", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_modelDeSelectTransition() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_modelDeSelectTransition", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_modelDeSelectTransition(BNM::Structures::Mono::String* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_modelDeSelectTransition", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_hideControllerModel() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hideControllerModel", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hideControllerModel(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hideControllerModel", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractionState */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_selectInteractionState() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectInteractionState", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractionState */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_activateInteractionState() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_activateInteractionState", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractionState */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_uiPressInteractionState() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uiPressInteractionState", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Vector2 */
					template <typename T = BNM::Structures::Unity::Vector2> T get_uiScrollValue() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uiScrollValue", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRControllerState */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_currentControllerState() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentControllerState", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_currentControllerState(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_currentControllerState", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
					template <typename T = void> T SetupModel() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupModel", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetupControllerState() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupControllerState", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetModelPrefab() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetModelPrefab", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateController() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateController", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnBeforeRender() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeRender", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FixedUpdate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixedUpdate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ApplyControllerState(int updatePhase, BNM::IL2CPP::Il2CppObject* controllerState) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyControllerState", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase, controllerState);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateTrackingInput(BNM::IL2CPP::Il2CppObject* controllerState) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTrackingInput", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controllerState);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateInput(BNM::IL2CPP::Il2CppObject* controllerState) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateInput", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controllerState);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateControllerModelAnimation() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateControllerModelAnimation", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T SendHapticImpulse(float amplitude, float duration) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendHapticImpulse", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](amplitude, duration);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetControllerState(BNM::IL2CPP::Il2CppObject** controllerState) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerState", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controllerState);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetControllerState(BNM::IL2CPP::Il2CppObject* controllerState) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetControllerState", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controllerState);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_modelTransform() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_modelTransform", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_modelTransform(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_modelTransform", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_anchorControlDeadzone() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_anchorControlDeadzone", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_anchorControlDeadzone(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_anchorControlDeadzone", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_anchorControlOffAxisDeadzone() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_anchorControlOffAxisDeadzone", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_anchorControlOffAxisDeadzone(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_anchorControlOffAxisDeadzone", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					
				};
			}
		}
	}
}
