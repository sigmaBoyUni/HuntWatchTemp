#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class BaseTeleportationInteractable : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "BaseTeleportationInteractable", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_DefaultNormalToleranceDegrees() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultNormalToleranceDegrees");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_DefaultNormalToleranceDegrees(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_DefaultNormalToleranceDegrees");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.TeleportationProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TeleportationProvider() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TeleportationProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.TeleportationProvider */
					void set_m_TeleportationProvider(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TeleportationProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.MatchOrientation */
					template <typename T = int> T m_MatchOrientation() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MatchOrientation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.MatchOrientation */
					void set_m_MatchOrientation(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MatchOrientation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_MatchDirectionalInput() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MatchDirectionalInput");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_MatchDirectionalInput(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_MatchDirectionalInput");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.BaseTeleportationInteractable/TeleportTrigger */
					template <typename T = int> T m_TeleportTrigger() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TeleportTrigger");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.BaseTeleportationInteractable/TeleportTrigger */
					void set_m_TeleportTrigger(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_TeleportTrigger");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_FilterSelectionByHitNormal() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FilterSelectionByHitNormal");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_FilterSelectionByHitNormal(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_FilterSelectionByHitNormal");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_UpNormalToleranceDegrees() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpNormalToleranceDegrees");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_UpNormalToleranceDegrees(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_UpNormalToleranceDegrees");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.TeleportingEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Teleporting() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Teleporting");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.TeleportingEvent */
					void set_m_Teleporting(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Teleporting");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.TeleportingEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T m_TeleportingEventArgs() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TeleportingEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.TeleportingEventArgs> */
					void set_m_TeleportingEventArgs(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_TeleportingEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractor,UnityEngine.Vector3> */
					template <typename T = void* /*GENERICTYPE*/> T m_TeleportForwardPerInteractor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TeleportForwardPerInteractor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractor,UnityEngine.Vector3> */
					void set_m_TeleportForwardPerInteractor(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_TeleportForwardPerInteractor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.TeleportationProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_teleportationProvider() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_teleportationProvider", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_teleportationProvider(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_teleportationProvider", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.MatchOrientation */
					template <typename T = int> T get_matchOrientation() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_matchOrientation", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_matchOrientation(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_matchOrientation", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_matchDirectionalInput() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_matchDirectionalInput", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_matchDirectionalInput(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_matchDirectionalInput", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.BaseTeleportationInteractable/TeleportTrigger */
					template <typename T = int> T get_teleportTrigger() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_teleportTrigger", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_teleportTrigger(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_teleportTrigger", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_filterSelectionByHitNormal() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_filterSelectionByHitNormal", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_filterSelectionByHitNormal(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_filterSelectionByHitNormal", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_upNormalToleranceDegrees() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_upNormalToleranceDegrees", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_upNormalToleranceDegrees(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_upNormalToleranceDegrees", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.TeleportingEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_teleporting() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_teleporting", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_teleporting(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_teleporting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Reset() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GenerateTeleportRequest(BNM::IL2CPP::Il2CppObject* interactor, BNM::Structures::Unity::RaycastHit raycastHit, BNM::IL2CPP::Il2CppObject* teleportRequest) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateTeleportRequest", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, raycastHit, teleportRequest);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SendTeleportRequest(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendTeleportRequest", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateTeleportRequestRotation(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* teleportRequest) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTeleportRequestRotation", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, teleportRequest);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ProcessInteractable(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessInteractable", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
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
					template <typename T = void> T OnActivated(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnActivated", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDeactivated(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeactivated", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsSelectableBy(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSelectableBy", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetReticleDirection(BNM::IL2CPP::Il2CppObject* interactor, BNM::Structures::Unity::Vector3 hitNormal, BNM::IL2CPP::Il2CppObject** reticleUp, BNM::IL2CPP::Il2CppObject** optionalReticleForward) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReticleDirection", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, hitNormal, reticleUp, optionalReticleForward);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GenerateTeleportRequest_1(BNM::IL2CPP::Il2CppObject* interactor, BNM::Structures::Unity::RaycastHit raycastHit, BNM::IL2CPP::Il2CppObject* teleportRequest) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateTeleportRequest", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, raycastHit, teleportRequest);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ProcessInteractableg__CalculateTeleportForward$37_0(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ProcessInteractable>g__CalculateTeleportForward|37_0", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					
				};
			}
		}
	}
}
