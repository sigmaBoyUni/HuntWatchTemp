#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRDirectInteractor : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRDirectInteractor", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_ImproveAccuracyWithSphereCollider() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ImproveAccuracyWithSphereCollider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_ImproveAccuracyWithSphereCollider(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ImproveAccuracyWithSphereCollider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.LayerMask */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PhysicsLayerMask() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PhysicsLayerMask");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.LayerMask */
					void set_m_PhysicsLayerMask(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PhysicsLayerMask");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.QueryTriggerInteraction */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PhysicsTriggerInteraction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PhysicsTriggerInteraction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.QueryTriggerInteraction */
					void set_m_PhysicsTriggerInteraction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PhysicsTriggerInteraction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T $unsortedValidTargets$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$unsortedValidTargets$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					void set_$unsortedValidTargets$(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$unsortedValidTargets$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.Collider> */
					template <typename T = void* /*GENERICTYPE*/> T m_StayedColliders() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StayedColliders");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.Collider> */
					void set_m_StayedColliders(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_StayedColliders");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.TriggerContactMonitor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TriggerContactMonitor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TriggerContactMonitor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.TriggerContactMonitor */
					void set_m_TriggerContactMonitor(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TriggerContactMonitor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.WaitForFixedUpdate */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_WaitForFixedUpdate() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_WaitForFixedUpdate");
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.WaitForFixedUpdate */
					static void set_s_WaitForFixedUpdate(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_WaitForFixedUpdate");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_UpdateCollidersAfterTriggerStay() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpdateCollidersAfterTriggerStay");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.IEnumerator */
					void set_m_UpdateCollidersAfterTriggerStay(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_UpdateCollidersAfterTriggerStay");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_UsingSphereColliderAccuracyImprovement() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UsingSphereColliderAccuracyImprovement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_UsingSphereColliderAccuracyImprovement(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UsingSphereColliderAccuracyImprovement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.SphereCollider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SphereCollider() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SphereCollider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.SphereCollider */
					void set_m_SphereCollider(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SphereCollider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.PhysicsScene */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LocalPhysicsScene() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LocalPhysicsScene");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.PhysicsScene */
					void set_m_LocalPhysicsScene(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LocalPhysicsScene");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_LastSphereCastOrigin() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastSphereCastOrigin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_LastSphereCastOrigin(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_LastSphereCastOrigin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Collider[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_OverlapSphereHits() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OverlapSphereHits");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Collider[] */
					void set_m_OverlapSphereHits(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_OverlapSphereHits");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.RaycastHit[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_SphereCastHits() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SphereCastHits");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.RaycastHit[] */
					void set_m_SphereCastHits(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_SphereCastHits");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_FirstFrame() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_FirstFrame(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_FirstFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_ContactsSortedThisFrame() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ContactsSortedThisFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_ContactsSortedThisFrame(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ContactsSortedThisFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T m_SortedValidTargets() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SortedValidTargets");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					void set_m_SortedValidTargets(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SortedValidTargets");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_improveAccuracyWithSphereCollider() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_improveAccuracyWithSphereCollider", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_improveAccuracyWithSphereCollider(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_improveAccuracyWithSphereCollider", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_usingSphereColliderAccuracyImprovement() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_usingSphereColliderAccuracyImprovement", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.LayerMask */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_physicsLayerMask() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_physicsLayerMask", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_physicsLayerMask(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_physicsLayerMask", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.QueryTriggerInteraction */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_physicsTriggerInteraction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_physicsTriggerInteraction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_physicsTriggerInteraction(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_physicsTriggerInteraction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T get_unsortedValidTargets() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unsortedValidTargets", 0);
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
					template <typename T = void> T OnTriggerEnter(BNM::IL2CPP::Il2CppObject* other) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTriggerEnter", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnTriggerStay(BNM::IL2CPP::Il2CppObject* other) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTriggerStay", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnTriggerExit(BNM::IL2CPP::Il2CppObject* other) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTriggerExit", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T UpdateCollidersAfterOnTriggerStay() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCollidersAfterOnTriggerStay", 0);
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
					/* @brief Orig Type: System.Void */
					template <typename T = void> T EvaluateSphereOverlap() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluateSphereOverlap", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ValidateColliderConfiguration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateColliderConfiguration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetValidTargets(void* /*GENERICTYPE*/ targets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValidTargets", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targets);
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
					template <typename T = void> T OnInteractableRegistered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInteractableRegistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnInteractableUnregistered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInteractableUnregistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnContactAdded(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnContactAdded", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnContactRemoved(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnContactRemoved", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ResetCollidersAndValidTargets() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetCollidersAndValidTargets", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
					
				};
			}
		}
	}
}
