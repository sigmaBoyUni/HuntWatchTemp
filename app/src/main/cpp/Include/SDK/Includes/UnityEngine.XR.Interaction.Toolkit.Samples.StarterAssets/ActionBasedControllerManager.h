#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Samples {
					namespace StarterAssets {
						class ActionBasedControllerManager : public BNM::UnityEngine::MonoBehaviour
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Samples.StarterAssets", "ActionBasedControllerManager", BNM::Image("Unity.XR.Interaction.Toolkit.Samples.StarterAssets.dll"));
							}
							
							/* @brief Orig Type: System.Int32 */
							template <typename T = int> static T k_UpdateOrder() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_UpdateOrder");
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Int32 */
							static void set_k_UpdateOrder(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_UpdateOrder");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractionGroup */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ManipulationInteractionGroup() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ManipulationInteractionGroup");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractionGroup */
							void set_m_ManipulationInteractionGroup(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ManipulationInteractionGroup");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRDirectInteractor */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DirectInteractor() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DirectInteractor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRDirectInteractor */
							void set_m_DirectInteractor(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DirectInteractor");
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
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRayInteractor */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TeleportInteractor() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TeleportInteractor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRayInteractor */
							void set_m_TeleportInteractor(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TeleportInteractor");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TeleportModeActivate() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TeleportModeActivate");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_TeleportModeActivate(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TeleportModeActivate");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TeleportModeCancel() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TeleportModeCancel");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_TeleportModeCancel(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TeleportModeCancel");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Turn() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Turn");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_Turn(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Turn");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SnapTurn() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SnapTurn");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_SnapTurn(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SnapTurn");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Move() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Move");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_Move(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Move");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputActionReference */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_UIScroll() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UIScroll");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.InputActionReference */
							void set_m_UIScroll(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_UIScroll");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_SmoothMotionEnabled() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SmoothMotionEnabled");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_SmoothMotionEnabled(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SmoothMotionEnabled");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_SmoothTurnEnabled() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SmoothTurnEnabled");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_SmoothTurnEnabled(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SmoothTurnEnabled");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_UIScrollingEnabled() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UIScrollingEnabled");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_UIScrollingEnabled(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UIScrollingEnabled");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Events.UnityEvent`1<UnityEngine.XR.Interaction.Toolkit.IXRRayProvider> */
							template <typename T = void* /*GENERICTYPE*/> T m_RayInteractorChanged() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RayInteractorChanged");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Events.UnityEvent`1<UnityEngine.XR.Interaction.Toolkit.IXRRayProvider> */
							void set_m_RayInteractorChanged(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RayInteractorChanged");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_StartCalled() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartCalled");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_StartCalled(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_StartCalled");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_PostponedDeactivateTeleport() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PostponedDeactivateTeleport");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_PostponedDeactivateTeleport(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PostponedDeactivateTeleport");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_HoveringScrollableUI() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HoveringScrollableUI");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_HoveringScrollableUI(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HoveringScrollableUI");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Int32 */
							template <typename T = int> static T k_InteractorNotInGroup() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_InteractorNotInGroup");
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Int32 */
							static void set_k_InteractorNotInGroup(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_InteractorNotInGroup");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Collections.IEnumerator */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AfterInteractionEventsRoutine() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AfterInteractionEventsRoutine");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Collections.IEnumerator */
							void set_m_AfterInteractionEventsRoutine(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AfterInteractionEventsRoutine");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.InputSystem.InputAction> */
							template <typename T = void* /*GENERICTYPE*/> T m_LocomotionUsers() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LocomotionUsers");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.InputSystem.InputAction> */
							void set_m_LocomotionUsers(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_LocomotionUsers");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRGroupMember> */
							template <typename T = void* /*GENERICTYPE*/> static T s_GroupMembers() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_GroupMembers");
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRGroupMember> */
							static void set_s_GroupMembers(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_GroupMembers");
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_smoothMotionEnabled() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_smoothMotionEnabled", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_smoothMotionEnabled(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_smoothMotionEnabled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_smoothTurnEnabled() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_smoothTurnEnabled", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_smoothTurnEnabled(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_smoothTurnEnabled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_uiScrollingEnabled() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uiScrollingEnabled", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_uiScrollingEnabled(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uiScrollingEnabled", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T SetupInteractorEvents() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupInteractorEvents", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T TeardownInteractorEvents() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TeardownInteractorEvents", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnStartTeleport(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStartTeleport", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnCancelTeleport(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCancelTeleport", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnStartLocomotion(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStartLocomotion", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnStopLocomotion(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStopLocomotion", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnRaySelectEntered(BNM::IL2CPP::Il2CppObject* args) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRaySelectEntered", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnRaySelectExited(BNM::IL2CPP::Il2CppObject* args) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRaySelectExited", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnUIHoverEntered(BNM::IL2CPP::Il2CppObject* args) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUIHoverEntered", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnUIHoverExited(BNM::IL2CPP::Il2CppObject* args) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUIHoverExited", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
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
							/* @brief Orig Type: System.Collections.IEnumerator */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T OnAfterInteractionEvents() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAfterInteractionEvents", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UpdateLocomotionActions() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateLocomotionActions", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T DisableLocomotionActions() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableLocomotionActions", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UpdateUIActions() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateUIActions", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T SetEnabled(BNM::IL2CPP::Il2CppObject* actionReference, bool enabled) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEnabled", 2);
								return __bnm__method__(actionReference, enabled);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T EnableAction(BNM::IL2CPP::Il2CppObject* actionReference) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableAction", 1);
								return __bnm__method__(actionReference);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T DisableAction(BNM::IL2CPP::Il2CppObject* actionReference) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableAction", 1);
								return __bnm__method__(actionReference);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
							template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetInputAction(BNM::IL2CPP::Il2CppObject* actionReference) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInputAction", 1);
								return __bnm__method__(actionReference);
							}
							
						};
					}
				}
			}
		}
	}
}
