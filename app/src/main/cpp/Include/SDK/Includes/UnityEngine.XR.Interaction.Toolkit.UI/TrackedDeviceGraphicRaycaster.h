#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace UI {
					class TrackedDeviceGraphicRaycaster : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.UI", "TrackedDeviceGraphicRaycaster", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> static T k_MaxRaycastHits() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MaxRaycastHits");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						static void set_k_MaxRaycastHits(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_MaxRaycastHits");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_IgnoreReversedGraphics() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IgnoreReversedGraphics");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_IgnoreReversedGraphics(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IgnoreReversedGraphics");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_CheckFor2DOcclusion() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CheckFor2DOcclusion");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_CheckFor2DOcclusion(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CheckFor2DOcclusion");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_CheckFor3DOcclusion() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CheckFor3DOcclusion");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_CheckFor3DOcclusion(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CheckFor3DOcclusion");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.LayerMask */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BlockingMask() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BlockingMask");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.LayerMask */
						void set_m_BlockingMask(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BlockingMask");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.QueryTriggerInteraction */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RaycastTriggerInteraction() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastTriggerInteraction");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.QueryTriggerInteraction */
						void set_m_RaycastTriggerInteraction(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RaycastTriggerInteraction");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Canvas */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Canvas() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Canvas");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Canvas */
						void set_m_Canvas(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Canvas");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_HasWarnedEventCameraNull() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasWarnedEventCameraNull");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_HasWarnedEventCameraNull(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasWarnedEventCameraNull");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.RaycastHit[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_OcclusionHits3D() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OcclusionHits3D");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.RaycastHit[] */
						void set_m_OcclusionHits3D(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_OcclusionHits3D");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.RaycastHit2D[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_OcclusionHits2D() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OcclusionHits2D");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.RaycastHit2D[] */
						void set_m_OcclusionHits2D(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_OcclusionHits2D");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.TrackedDeviceGraphicRaycaster/RaycastHitComparer */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_RaycastHitComparer() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_RaycastHitComparer");
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.TrackedDeviceGraphicRaycaster/RaycastHitComparer */
						static void set_s_RaycastHitComparer(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_RaycastHitComparer");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Vector3[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_Corners() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Corners");
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Vector3[] */
						static void set_s_Corners(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_Corners");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.UI.TrackedDeviceGraphicRaycaster/RaycastHitData> */
						template <typename T = void* /*GENERICTYPE*/> T m_RaycastResultsCache() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastResultsCache");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.UI.TrackedDeviceGraphicRaycaster/RaycastHitData> */
						void set_m_RaycastResultsCache(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RaycastResultsCache");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.UI.TrackedDeviceGraphicRaycaster/RaycastHitData> */
						template <typename T = void* /*GENERICTYPE*/> static T s_SortedGraphics() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SortedGraphics");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.UI.TrackedDeviceGraphicRaycaster/RaycastHitData> */
						static void set_s_SortedGraphics(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_SortedGraphics");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.XRPokeLogic */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PokeLogic() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PokeLogic");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.XRPokeLogic */
						void set_m_PokeLogic(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PokeLogic");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.UI.IUIInteractor,UnityEngine.XR.Interaction.Toolkit.UI.TrackedDeviceGraphicRaycaster> */
						template <typename T = void* /*GENERICTYPE*/> static T s_InteractorRaycasters() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InteractorRaycasters");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.UI.IUIInteractor,UnityEngine.XR.Interaction.Toolkit.UI.TrackedDeviceGraphicRaycaster> */
						static void set_s_InteractorRaycasters(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_InteractorRaycasters");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.UI.TrackedDeviceGraphicRaycaster,System.Collections.Generic.HashSet`1<UnityEngine.XR.Interaction.Toolkit.UI.IUIInteractor>> */
						template <typename T = void* /*GENERICTYPE*/> static T s_PokeHoverRaycasters() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_PokeHoverRaycasters");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.UI.TrackedDeviceGraphicRaycaster,System.Collections.Generic.HashSet`1<UnityEngine.XR.Interaction.Toolkit.UI.IUIInteractor>> */
						static void set_s_PokeHoverRaycasters(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_PokeHoverRaycasters");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Transform,Unity.XR.CoreUtils.Bindings.Variables.BindableVariable`1<UnityEngine.XR.Interaction.Toolkit.Filtering.PokeStateData>> */
						template <typename T = void* /*GENERICTYPE*/> T $pokeStateDataDictionary$() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$pokeStateDataDictionary$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Transform,Unity.XR.CoreUtils.Bindings.Variables.BindableVariable`1<UnityEngine.XR.Interaction.Toolkit.Filtering.PokeStateData>> */
						void set_$pokeStateDataDictionary$(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$pokeStateDataDictionary$");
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
						/* @brief Orig Type: UnityEngine.PhysicsScene2D */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LocalPhysicsScene2D() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LocalPhysicsScene2D");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.PhysicsScene2D */
						void set_m_LocalPhysicsScene2D(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LocalPhysicsScene2D");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_ignoreReversedGraphics() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ignoreReversedGraphics", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_ignoreReversedGraphics(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ignoreReversedGraphics", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_checkFor2DOcclusion() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_checkFor2DOcclusion", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_checkFor2DOcclusion(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_checkFor2DOcclusion", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_checkFor3DOcclusion() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_checkFor3DOcclusion", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_checkFor3DOcclusion(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_checkFor3DOcclusion", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.LayerMask */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_blockingMask() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_blockingMask", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_blockingMask(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_blockingMask", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.QueryTriggerInteraction */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_raycastTriggerInteraction() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_raycastTriggerInteraction", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_raycastTriggerInteraction(int $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_raycastTriggerInteraction", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.Camera */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_eventCamera() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eventCamera", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Raycast(BNM::IL2CPP::Il2CppObject* eventData, void* /*GENERICTYPE*/ resultAppendList) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, resultAppendList);
						}
						/* @brief Orig Type: UnityEngine.Canvas */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_canvas() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canvas", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T IsPokeInteractingWithUI(BNM::IL2CPP::Il2CppObject* interactor) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPokeInteractingWithUI", 1);
							return __bnm__method__(interactor);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T EndPokeInteraction(BNM::IL2CPP::Il2CppObject* interactor) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndPokeInteraction", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T TryGetPokeStateDataForInteractor(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject** data) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetPokeStateDataForInteractor", 2);
							return __bnm__method__(interactor, data);
						}
						/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.IReadOnlyBindableVariable`1<UnityEngine.XR.Interaction.Toolkit.Filtering.PokeStateData> */
						template <typename T = void* /*GENERICTYPE*/> T get_pokeStateData() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pokeStateData", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Transform,Unity.XR.CoreUtils.Bindings.Variables.BindableVariable`1<UnityEngine.XR.Interaction.Toolkit.Filtering.PokeStateData>> */
						template <typename T = void* /*GENERICTYPE*/> T get_pokeStateDataDictionary() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pokeStateDataDictionary", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.IReadOnlyBindableVariable`1<UnityEngine.XR.Interaction.Toolkit.Filtering.PokeStateData> */
						template <typename T = void* /*GENERICTYPE*/> T GetPokeStateDataForTarget(BNM::IL2CPP::Il2CppObject* target) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPokeStateDataForTarget", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T HasPokeSelect(BNM::IL2CPP::Il2CppObject* interactor) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasPokeSelect", 1);
							return __bnm__method__(interactor);
						}
						/* @brief Orig Type: UnityEngine.RaycastHit */
						template <typename T = BNM::Structures::Unity::RaycastHit> static T FindClosestHit(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hits, int count) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindClosestHit", 2);
							return __bnm__method__(hits, count);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Awake() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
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
						template <typename T = void> T SetupPoke() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupPoke", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T PerformRaycasts(BNM::IL2CPP::Il2CppObject* eventData, void* /*GENERICTYPE*/ resultAppendList) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformRaycasts", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, resultAppendList);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T PerformSpherecast(BNM::Structures::Unity::Vector3 origin, float radius, BNM::IL2CPP::Il2CppObject* layerMask, BNM::IL2CPP::Il2CppObject* currentEventCamera, void* /*GENERICTYPE*/ resultAppendList) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformSpherecast", 5);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin, radius, layerMask, currentEventCamera, resultAppendList);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T PerformRaycast(BNM::Structures::Unity::Vector3 from, BNM::Structures::Unity::Vector3 to, BNM::IL2CPP::Il2CppObject* layerMask, BNM::IL2CPP::Il2CppObject* currentEventCamera, void* /*GENERICTYPE*/ resultAppendList) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformRaycast", 5);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to, layerMask, currentEventCamera, resultAppendList);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T ProcessSortedHitsResults(BNM::Structures::Unity::Ray ray, float hitDistance, bool hitSomething, void* /*GENERICTYPE*/ raycastHitDatums, void* /*GENERICTYPE*/ resultAppendList) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessSortedHitsResults", 5);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ray, hitDistance, hitSomething, raycastHitDatums, resultAppendList);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T SortedSpherecastGraphics(BNM::IL2CPP::Il2CppObject* canvas, BNM::Structures::Unity::Vector3 origin, float radius, BNM::IL2CPP::Il2CppObject* layerMask, BNM::IL2CPP::Il2CppObject* eventCamera, void* /*GENERICTYPE*/ results) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortedSpherecastGraphics", 6);
							return __bnm__method__(canvas, origin, radius, layerMask, eventCamera, results);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T SortedRaycastGraphics(BNM::IL2CPP::Il2CppObject* canvas, BNM::Structures::Unity::Ray ray, float maxDistance, BNM::IL2CPP::Il2CppObject* layerMask, BNM::IL2CPP::Il2CppObject* eventCamera, void* /*GENERICTYPE*/ results) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortedRaycastGraphics", 6);
							return __bnm__method__(canvas, ray, maxDistance, layerMask, eventCamera, results);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T ShouldTestGraphic(BNM::IL2CPP::Il2CppObject* graphic, BNM::IL2CPP::Il2CppObject* layerMask) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldTestGraphic", 2);
							return __bnm__method__(graphic, layerMask);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T SphereIntersectsRectTransform(BNM::IL2CPP::Il2CppObject* transform, BNM::Structures::Unity::Vector4 raycastPadding, BNM::Structures::Unity::Vector3 from, BNM::IL2CPP::Il2CppObject** worldPosition, BNM::IL2CPP::Il2CppObject** distance) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SphereIntersectsRectTransform", 5);
							return __bnm__method__(transform, raycastPadding, from, worldPosition, distance);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T RayIntersectsRectTransform(BNM::IL2CPP::Il2CppObject* transform, BNM::Structures::Unity::Vector4 raycastPadding, BNM::Structures::Unity::Ray ray, BNM::IL2CPP::Il2CppObject** worldPosition, BNM::IL2CPP::Il2CppObject** distance) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RayIntersectsRectTransform", 5);
							return __bnm__method__(transform, raycastPadding, ray, worldPosition, distance);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T RayIntersectsRectTransform_1(BNM::Structures::Unity::Ray ray, BNM::IL2CPP::Il2CppObject* plane, BNM::IL2CPP::Il2CppObject** worldPosition, BNM::IL2CPP::Il2CppObject** distance) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RayIntersectsRectTransform", 4);
							return __bnm__method__(ray, plane, worldPosition, distance);
						}
						/* @brief Orig Type: UnityEngine.Plane */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetRectTransformPlane(BNM::IL2CPP::Il2CppObject* transform, BNM::Structures::Unity::Vector4 raycastPadding, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* fourCornersArray) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRectTransformPlane", 3);
							return __bnm__method__(transform, raycastPadding, fourCornersArray);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T GetRectTransformWorldCorners(BNM::IL2CPP::Il2CppObject* transform, BNM::Structures::Unity::Vector4 offset, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* fourCornersArray) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRectTransformWorldCorners", 3);
							return __bnm__method__(transform, offset, fourCornersArray);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnDrawGizmosSelected() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmosSelected", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T SetupPokeb__56_0(BNM::IL2CPP::Il2CppObject* data) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<SetupPoke>b__56_0", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
						}
						
					};
				}
			}
		}
	}
}
