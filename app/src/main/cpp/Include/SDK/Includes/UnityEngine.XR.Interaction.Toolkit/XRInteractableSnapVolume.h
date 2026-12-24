#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRInteractableSnapVolume : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRInteractableSnapVolume", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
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
					/* @brief Orig Type: UnityEngine.Object */
					template <typename T = BNM::UnityEngine::Object*> T m_InteractableObject() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractableObject");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Object */
					void set_m_InteractableObject(BNM::UnityEngine::Object* value) {
						static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("m_InteractableObject");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Collider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SnapCollider() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SnapCollider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Collider */
					void set_m_SnapCollider(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SnapCollider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_DisableSnapColliderWhenSelected() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DisableSnapColliderWhenSelected");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_DisableSnapColliderWhenSelected(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DisableSnapColliderWhenSelected");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Collider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SnapToCollider() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SnapToCollider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Collider */
					void set_m_SnapToCollider(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SnapToCollider");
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
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BoundInteractable() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BoundInteractable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractable */
					void set_m_BoundInteractable(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BoundInteractable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BoundSelectInteractable() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BoundSelectInteractable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable */
					void set_m_BoundSelectInteractable(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BoundSelectInteractable");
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
					/* @brief Orig Type: UnityEngine.Object */
					template <typename T = BNM::UnityEngine::Object*> T get_interactableObject() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactableObject", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_interactableObject(BNM::UnityEngine::Object* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_interactableObject", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Collider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_snapCollider() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_snapCollider", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_snapCollider(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_snapCollider", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_disableSnapColliderWhenSelected() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disableSnapColliderWhenSelected", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_disableSnapColliderWhenSelected(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disableSnapColliderWhenSelected", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Collider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_snapToCollider() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_snapToCollider", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_snapToCollider(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_snapToCollider", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_interactable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_interactable(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_interactable", 1);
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
					/* @brief Orig Type: UnityEngine.Collider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindSnapCollider(BNM::IL2CPP::Il2CppObject* gameObject) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSnapCollider", 1);
						return __bnm__method__(gameObject);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T SupportsTriggerCollider(BNM::IL2CPP::Il2CppObject* col) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SupportsTriggerCollider", 1);
						return __bnm__method__(col);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ValidateSnapCollider() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateSnapCollider", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetSnapColliderEnabled(bool enable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSnapColliderEnabled", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enable);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T GetClosestPoint(BNM::Structures::Unity::Vector3 point) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClosestPoint", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T GetClosestPointOfAttachTransform(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClosestPointOfAttachTransform", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetBoundInteractable(BNM::IL2CPP::Il2CppObject* source) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBoundInteractable", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RefreshSnapColliderEnabled() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshSnapColliderEnabled", 0);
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
					
				};
			}
		}
	}
}
