#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRPokeInteractor : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRPokeInteractor", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					template <typename T = void* /*GENERICTYPE*/> static T s_Results() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Results");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					static void set_s_Results(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_Results");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_PokeDepth() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PokeDepth");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_PokeDepth(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PokeDepth");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_PokeWidth() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PokeWidth");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_PokeWidth(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PokeWidth");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_PokeSelectWidth() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PokeSelectWidth");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_PokeSelectWidth(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PokeSelectWidth");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_PokeHoverRadius() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PokeHoverRadius");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_PokeHoverRadius(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PokeHoverRadius");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_PokeInteractionOffset() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PokeInteractionOffset");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_PokeInteractionOffset(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PokeInteractionOffset");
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
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_RequirePokeFilter() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RequirePokeFilter");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_RequirePokeFilter(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_RequirePokeFilter");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_EnableUIInteraction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableUIInteraction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_EnableUIInteraction(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableUIInteraction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_DebugVisualizationsEnabled() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DebugVisualizationsEnabled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_DebugVisualizationsEnabled(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DebugVisualizationsEnabled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.UIHoverEnterEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_UIHoverEntered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UIHoverEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.UIHoverEnterEvent */
					void set_m_UIHoverEntered(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_UIHoverEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.UIHoverExitEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_UIHoverExited() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UIHoverExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.UIHoverExitEvent */
					void set_m_UIHoverExited(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_UIHoverExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariable`1<UnityEngine.XR.Interaction.Toolkit.Filtering.PokeStateData> */
					template <typename T = void* /*GENERICTYPE*/> T m_PokeStateData() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PokeStateData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariable`1<UnityEngine.XR.Interaction.Toolkit.Filtering.PokeStateData> */
					void set_m_PokeStateData(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_PokeStateData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HoverDebugSphere() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HoverDebugSphere");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.GameObject */
					void set_m_HoverDebugSphere(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HoverDebugSphere");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.MeshRenderer */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HoverDebugRenderer() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HoverDebugRenderer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.MeshRenderer */
					void set_m_HoverDebugRenderer(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HoverDebugRenderer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_LastPokeInteractionPoint() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastPokeInteractionPoint");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_LastPokeInteractionPoint(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_LastPokeInteractionPoint");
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
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CurrentPokeTarget() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentPokeTarget");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable */
					void set_m_CurrentPokeTarget(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentPokeTarget");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.IXRPokeFilter */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CurrentPokeFilter() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentPokeFilter");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.IXRPokeFilter */
					void set_m_CurrentPokeFilter(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentPokeFilter");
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
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRPokeInteractor/PokeCollision> */
					template <typename T = void* /*GENERICTYPE*/> T m_PokeTargets() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PokeTargets");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRPokeInteractor/PokeCollision> */
					void set_m_PokeTargets(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_PokeTargets");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.Filtering.IXRSelectFilter> */
					template <typename T = void* /*GENERICTYPE*/> T m_InteractableSelectFilters() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractableSelectFilters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.Filtering.IXRSelectFilter> */
					void set_m_InteractableSelectFilters(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractableSelectFilters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T m_ValidTargets() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ValidTargets");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					void set_m_ValidTargets(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ValidTargets");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractable,UnityEngine.XR.Interaction.Toolkit.Filtering.IXRPokeFilter> */
					template <typename T = void* /*GENERICTYPE*/> static T s_ValidTargetsScratchMap() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ValidTargetsScratchMap");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractable,UnityEngine.XR.Interaction.Toolkit.Filtering.IXRPokeFilter> */
					static void set_s_ValidTargetsScratchMap(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_ValidTargetsScratchMap");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.RegisteredUIInteractorCache */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RegisteredUIInteractorCache() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RegisteredUIInteractorCache");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.RegisteredUIInteractorCache */
					void set_m_RegisteredUIInteractorCache(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RegisteredUIInteractorCache");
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
					/* @brief Orig Type: System.Func`1<UnityEngine.Vector3> */
					template <typename T = void* /*GENERICTYPE*/> T m_PositionGetter() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PositionGetter");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Func`1<UnityEngine.Vector3> */
					void set_m_PositionGetter(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_PositionGetter");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_pokeDepth() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pokeDepth", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_pokeDepth(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pokeDepth", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_pokeWidth() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pokeWidth", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_pokeWidth(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pokeWidth", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_pokeSelectWidth() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pokeSelectWidth", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_pokeSelectWidth(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pokeSelectWidth", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_pokeHoverRadius() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pokeHoverRadius", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_pokeHoverRadius(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pokeHoverRadius", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_pokeInteractionOffset() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pokeInteractionOffset", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_pokeInteractionOffset(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pokeInteractionOffset", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_requirePokeFilter() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_requirePokeFilter", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_requirePokeFilter(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_requirePokeFilter", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_enableUIInteraction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableUIInteraction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_enableUIInteraction(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableUIInteraction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_debugVisualizationsEnabled() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_debugVisualizationsEnabled", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_debugVisualizationsEnabled(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_debugVisualizationsEnabled", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.UIHoverEnterEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_uiHoverEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uiHoverEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_uiHoverEntered(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uiHoverEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.UIHoverExitEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_uiHoverExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uiHoverExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_uiHoverExited(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uiHoverExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.IReadOnlyBindableVariable`1<UnityEngine.XR.Interaction.Toolkit.Filtering.PokeStateData> */
					template <typename T = void* /*GENERICTYPE*/> T get_pokeStateData() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pokeStateData", 0);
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
					template <typename T = void> T PreprocessInteractor(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreprocessInteractor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ProcessInteractor(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessInteractor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T RegisterValidTargets(BNM::IL2CPP::Il2CppObject** currentTarget, BNM::IL2CPP::Il2CppObject** pokeFilter) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterValidTargets", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentTarget, pokeFilter);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ProcessPokeStateData() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessPokeStateData", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetValidTargets(void* /*GENERICTYPE*/ targets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValidTargets", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targets);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T EvaluateSphereOverlap() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluateSphereOverlap", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T FindPokeTarget(BNM::IL2CPP::Il2CppObject* hitCollider, BNM::IL2CPP::Il2CppObject** newPokeCollision) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindPokeTarget", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hitCollider, newPokeCollision);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetDebugObjectVisibility(bool isVisible) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDebugObjectVisibility", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isVisible);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateDebugVisuals() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDebugVisuals", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: T */
					template <typename T = void*> static T GetOrAddComponent(BNM::IL2CPP::Il2CppObject* go) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrAddComponent", 1);
						return __bnm__method__(go);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateUIModel(BNM::IL2CPP::Il2CppObject* model) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateUIModel", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](model);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T GetPokePosition() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPokePosition", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetUIModel(BNM::IL2CPP::Il2CppObject** model) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetUIModel", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](model);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_UI_IUIHoverInteractor_OnUIHoverEntered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.UI.IUIHoverInteractor.OnUIHoverEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_UI_IUIHoverInteractor_OnUIHoverExited(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.UI.IUIHoverInteractor.OnUIHoverExited", 1);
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
					
				};
			}
		}
	}
}
