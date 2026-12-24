#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace UI {
					namespace BodyUI {
						class HandMenu : public BNM::UnityEngine::MonoBehaviour
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.UI.BodyUI", "HandMenu", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: UnityEngine.GameObject */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HandMenuUIGameObject() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HandMenuUIGameObject");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.GameObject */
							void set_m_HandMenuUIGameObject(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HandMenuUIGameObject");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.BodyUI.HandMenu/MenuHandedness */
							template <typename T = int> T m_MenuHandedness() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MenuHandedness");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.BodyUI.HandMenu/MenuHandedness */
							void set_m_MenuHandedness(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MenuHandedness");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.BodyUI.HandMenu/UpDirection */
							template <typename T = int> T m_HandMenuUpDirection() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HandMenuUpDirection");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.BodyUI.HandMenu/UpDirection */
							void set_m_HandMenuUpDirection(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_HandMenuUpDirection");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Transform */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LeftPalmAnchor() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeftPalmAnchor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Transform */
							void set_m_LeftPalmAnchor(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LeftPalmAnchor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Transform */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RightPalmAnchor() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RightPalmAnchor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Transform */
							void set_m_RightPalmAnchor(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RightPalmAnchor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_MinFollowDistance() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MinFollowDistance");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_MinFollowDistance(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MinFollowDistance");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_MaxFollowDistance() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxFollowDistance");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_MaxFollowDistance(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxFollowDistance");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_MinToMaxDelaySeconds() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MinToMaxDelaySeconds");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_MinToMaxDelaySeconds(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MinToMaxDelaySeconds");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_HideMenuWhenGazeDiverges() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HideMenuWhenGazeDiverges");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_HideMenuWhenGazeDiverges(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HideMenuWhenGazeDiverges");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_MenuVisibleGazeAngleDivergenceThreshold() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MenuVisibleGazeAngleDivergenceThreshold");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_MenuVisibleGazeAngleDivergenceThreshold(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MenuVisibleGazeAngleDivergenceThreshold");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_MenuVisibilityDotThreshold() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MenuVisibilityDotThreshold");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_MenuVisibilityDotThreshold(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MenuVisibilityDotThreshold");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.SmartTweenableVariables.SmartFollowVector3TweenableVariable */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HandAnchorSmartFollow() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HandAnchorSmartFollow");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.SmartTweenableVariables.SmartFollowVector3TweenableVariable */
							void set_m_HandAnchorSmartFollow(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HandAnchorSmartFollow");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.Primitives.QuaternionTweenableVariable */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RotTweenFollow() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RotTweenFollow");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.Primitives.QuaternionTweenableVariable */
							void set_m_RotTweenFollow(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RotTweenFollow");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.Primitives.Vector3TweenableVariable */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MenuScaleTweenable() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MenuScaleTweenable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.Primitives.Vector3TweenableVariable */
							void set_m_MenuScaleTweenable(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MenuScaleTweenable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.BindingsGroup */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BindingsGroup() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BindingsGroup");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: Unity.XR.CoreUtils.Bindings.BindingsGroup */
							void set_m_BindingsGroup(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BindingsGroup");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Transform */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CameraTransform() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CameraTransform");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Transform */
							void set_m_CameraTransform(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CameraTransform");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_WasMenuHiddenLastFrame() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_WasMenuHiddenLastFrame");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_WasMenuHiddenLastFrame(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_WasMenuHiddenLastFrame");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.BodyUI.HandMenu/MenuHandedness */
							template <typename T = int> T m_LastHandThatMetRequirements() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastHandThatMetRequirements");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.BodyUI.HandMenu/MenuHandedness */
							void set_m_LastHandThatMetRequirements(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_LastHandThatMetRequirements");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_AnimateMenuHideAndReveal() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AnimateMenuHideAndReveal");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_AnimateMenuHideAndReveal(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AnimateMenuHideAndReveal");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_RevealHideAnimationDuration() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RevealHideAnimationDuration");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_RevealHideAnimationDuration(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_RevealHideAnimationDuration");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.BodyUI.FollowPresetDatumProperty */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HandTrackingFollowPreset() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HandTrackingFollowPreset");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.BodyUI.FollowPresetDatumProperty */
							void set_m_HandTrackingFollowPreset(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HandTrackingFollowPreset");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.BodyUI.FollowPresetDatumProperty */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ControllerFollowPreset() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControllerFollowPreset");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.BodyUI.FollowPresetDatumProperty */
							void set_m_ControllerFollowPreset(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ControllerFollowPreset");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.XRInputModalityManager/InputMode */
							template <typename T = int> T m_CurrentInputMode() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentInputMode");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.XRInputModalityManager/InputMode */
							void set_m_CurrentInputMode(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CurrentInputMode");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Transform */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LeftOffsetRoot() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeftOffsetRoot");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Transform */
							void set_m_LeftOffsetRoot(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LeftOffsetRoot");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Transform */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RightOffsetRoot() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RightOffsetRoot");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Transform */
							void set_m_RightOffsetRoot(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RightOffsetRoot");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Coroutine */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HideCoroutine() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HideCoroutine");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Coroutine */
							void set_m_HideCoroutine(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HideCoroutine");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Coroutine */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ShowCoroutine() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ShowCoroutine");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Coroutine */
							void set_m_ShowCoroutine(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ShowCoroutine");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Transform */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LastValidCameraTransform() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastValidCameraTransform");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Transform */
							void set_m_LastValidCameraTransform(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LastValidCameraTransform");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Transform */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LastValidPalmAnchor() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastValidPalmAnchor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Transform */
							void set_m_LastValidPalmAnchor(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LastValidPalmAnchor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Transform */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LastValidPalmAnchorOffset() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastValidPalmAnchorOffset");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Transform */
							void set_m_LastValidPalmAnchorOffset(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LastValidPalmAnchorOffset");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Vector3 */
							template <typename T = BNM::Structures::Unity::Vector3> T m_InitialMenuLocalScale() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InitialMenuLocalScale");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Vector3 */
							void set_m_InitialMenuLocalScale(BNM::Structures::Unity::Vector3 value) {
								static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_InitialMenuLocalScale");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariable`1<System.Boolean> */
							template <typename T = void* /*GENERICTYPE*/> T m_MenuVisibleBindableVariable() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MenuVisibleBindableVariable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariable`1<System.Boolean> */
							void set_m_MenuVisibleBindableVariable(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_MenuVisibleBindableVariable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_LastValidTrackingTime() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastValidTrackingTime");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_LastValidTrackingTime(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LastValidTrackingTime");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: UnityEngine.GameObject */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_handMenuUIGameObject() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_handMenuUIGameObject", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_handMenuUIGameObject(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_handMenuUIGameObject", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.BodyUI.HandMenu/MenuHandedness */
							template <typename T = int> T get_menuHandedness() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_menuHandedness", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_menuHandedness(int $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_menuHandedness", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.BodyUI.HandMenu/UpDirection */
							template <typename T = int> T get_handMenuUpDirection() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_handMenuUpDirection", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_handMenuUpDirection(int $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_handMenuUpDirection", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.Transform */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftPalmAnchor() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftPalmAnchor", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_leftPalmAnchor(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leftPalmAnchor", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.Transform */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightPalmAnchor() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightPalmAnchor", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_rightPalmAnchor(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rightPalmAnchor", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_minFollowDistance() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minFollowDistance", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_minFollowDistance(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_minFollowDistance", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_maxFollowDistance() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxFollowDistance", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_maxFollowDistance(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxFollowDistance", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_minToMaxDelaySeconds() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minToMaxDelaySeconds", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_minToMaxDelaySeconds(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_minToMaxDelaySeconds", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_hideMenuWhenGazeDiverges() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hideMenuWhenGazeDiverges", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_hideMenuWhenGazeDiverges(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hideMenuWhenGazeDiverges", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_menuVisibleGazeDivergenceThreshold() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_menuVisibleGazeDivergenceThreshold", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_menuVisibleGazeDivergenceThreshold(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_menuVisibleGazeDivergenceThreshold", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_animateMenuHideAndRevel() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_animateMenuHideAndRevel", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_animateMenuHideAndRevel(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_animateMenuHideAndRevel", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_revealHideAnimationDuration() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_revealHideAnimationDuration", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_revealHideAnimationDuration(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_revealHideAnimationDuration", 1);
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
							template <typename T = void> T OnDestroy() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnValidate() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnInputModeChanged(int newInputMode) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInputModeChanged", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newInputMode);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.BodyUI.FollowPreset */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCurrentPreset() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentPreset", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T ShowMenu() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShowMenu", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnMenuVisible() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMenuVisible", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T HideMenu() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HideMenu", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnMenuHidden() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMenuHidden", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T LateUpdate() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T TryGetTrackedAnchors(int desiredHandedness, BNM::IL2CPP::Il2CppObject* currentPreset, int* targetHandedness, BNM::IL2CPP::Il2CppObject** cameraTransform, BNM::IL2CPP::Il2CppObject** palmAnchor, BNM::IL2CPP::Il2CppObject** palmAnchorOffset) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetTrackedAnchors", 6);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](desiredHandedness, currentPreset, targetHandedness, cameraTransform, palmAnchor, palmAnchorOffset);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T GetTransformAnchorsForHandedness(int handedness, BNM::IL2CPP::Il2CppObject** palmAnchor, BNM::IL2CPP::Il2CppObject** palmAnchorOffset) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTransformAnchorsForHandedness", 3);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handedness, palmAnchor, palmAnchorOffset);
							}
							/* @brief Orig Type: UnityEngine.Vector3 */
							template <typename T = BNM::Structures::Unity::Vector3> T GetReferenceUpDirection(BNM::IL2CPP::Il2CppObject* cameraTransform) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReferenceUpDirection", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cameraTransform);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T PalmMeetsRequirements(BNM::IL2CPP::Il2CppObject* cameraTransform, BNM::IL2CPP::Il2CppObject* palmAnchor, bool isRightHand, BNM::IL2CPP::Il2CppObject* currentPresent) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PalmMeetsRequirements", 4);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cameraTransform, palmAnchor, isRightHand, currentPresent);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T TryGetCamera(BNM::IL2CPP::Il2CppObject** cameraTransform) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetCamera", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cameraTransform);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> static T AngleToDot(float angleDeg) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AngleToDot", 1);
								return __bnm__method__(angleDeg);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnEnableb__72_0(BNM::IL2CPP::Il2CppObject* newPosition) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnEnable>b__72_0", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newPosition);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnEnableb__72_1(BNM::Structures::Unity::Quaternion newRot) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnEnable>b__72_1", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newRot);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnEnableb__72_2(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnEnable>b__72_2", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnEnableb__72_3(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnEnable>b__72_3", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							
						};
					}
				}
			}
		}
	}
}
