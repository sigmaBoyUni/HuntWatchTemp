#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRSocketInteractor : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRSocketInteractor", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_ShowInteractableHoverMeshes() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ShowInteractableHoverMeshes");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_ShowInteractableHoverMeshes(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ShowInteractableHoverMeshes");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Material */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InteractableHoverMeshMaterial() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractableHoverMeshMaterial");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Material */
					void set_m_InteractableHoverMeshMaterial(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InteractableHoverMeshMaterial");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Material */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InteractableCantHoverMeshMaterial() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractableCantHoverMeshMaterial");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Material */
					void set_m_InteractableCantHoverMeshMaterial(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InteractableCantHoverMeshMaterial");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_SocketActive() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SocketActive");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_SocketActive(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SocketActive");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_InteractableHoverScale() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractableHoverScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_InteractableHoverScale(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_InteractableHoverScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_RecycleDelayTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RecycleDelayTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_RecycleDelayTime(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_RecycleDelayTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_LastRemoveTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastRemoveTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_LastRemoveTime(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LastRemoveTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HoverSocketSnapping() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HoverSocketSnapping");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HoverSocketSnapping(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HoverSocketSnapping");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_SocketSnappingRadius() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SocketSnappingRadius");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_SocketSnappingRadius(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_SocketSnappingRadius");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.SocketScaleMode */
					template <typename T = int> T m_SocketScaleMode() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SocketScaleMode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.SocketScaleMode */
					void set_m_SocketScaleMode(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_SocketScaleMode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_FixedScale() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FixedScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_FixedScale(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_FixedScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_TargetBoundsSize() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TargetBoundsSize");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_TargetBoundsSize(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_TargetBoundsSize");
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
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractable,System.ValueTuple`2<UnityEngine.MeshFilter,UnityEngine.Renderer>[]> */
					template <typename T = void* /*GENERICTYPE*/> T m_MeshFilterCache() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MeshFilterCache");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractable,System.ValueTuple`2<UnityEngine.MeshFilter,UnityEngine.Renderer>[]> */
					void set_m_MeshFilterCache(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_MeshFilterCache");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.MeshFilter> */
					template <typename T = void* /*GENERICTYPE*/> static T s_MeshFilters() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MeshFilters");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.MeshFilter> */
					static void set_s_MeshFilters(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_MeshFilters");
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
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRSocketGrabTransformer */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SocketGrabTransformer() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SocketGrabTransformer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRSocketGrabTransformer */
					void set_m_SocketGrabTransformer(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SocketGrabTransformer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<UnityEngine.XR.Interaction.Toolkit.XRGrabInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T m_InteractablesWithSocketTransformer() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractablesWithSocketTransformer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<UnityEngine.XR.Interaction.Toolkit.XRGrabInteractable> */
					void set_m_InteractablesWithSocketTransformer(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractablesWithSocketTransformer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_showInteractableHoverMeshes() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_showInteractableHoverMeshes", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_showInteractableHoverMeshes(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_showInteractableHoverMeshes", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Material */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_interactableHoverMeshMaterial() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactableHoverMeshMaterial", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_interactableHoverMeshMaterial(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_interactableHoverMeshMaterial", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Material */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_interactableCantHoverMeshMaterial() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactableCantHoverMeshMaterial", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_interactableCantHoverMeshMaterial(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_interactableCantHoverMeshMaterial", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_socketActive() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_socketActive", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_socketActive(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_socketActive", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_interactableHoverScale() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactableHoverScale", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_interactableHoverScale(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_interactableHoverScale", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_recycleDelayTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_recycleDelayTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_recycleDelayTime(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_recycleDelayTime", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_hoverSocketSnapping() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hoverSocketSnapping", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hoverSocketSnapping(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hoverSocketSnapping", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_socketSnappingRadius() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_socketSnappingRadius", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_socketSnappingRadius(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_socketSnappingRadius", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.SocketScaleMode */
					template <typename T = int> T get_socketScaleMode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_socketScaleMode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_socketScaleMode(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_socketScaleMode", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T get_fixedScale() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fixedScale", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_fixedScale(BNM::Structures::Unity::Vector3 $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fixedScale", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T get_targetBoundsSize() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetBoundsSize", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_targetBoundsSize(BNM::Structures::Unity::Vector3 $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_targetBoundsSize", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T get_unsortedValidTargets() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unsortedValidTargets", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_socketSnappingLimit() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_socketSnappingLimit", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_ejectExistingSocketsWhenSnapping() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ejectExistingSocketsWhenSnapping", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnValidate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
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
					template <typename T = void> T ProcessInteractor(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessInteractor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CreateDefaultHoverMaterials() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDefaultHoverMaterials", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T SetMaterialFade(BNM::IL2CPP::Il2CppObject* material, BNM::Structures::Unity::Color color) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMaterialFade", 2);
						return __bnm__method__(material, color);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnHoverEntering(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverEntering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnHoverEntered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanHoverSnap(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanHoverSnap", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnHoverExiting(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectEntered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectExiting(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectExited(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: UnityEngine.Matrix4x4 */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetHoverMeshMatrix(BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* meshFilter, float hoverScale) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHoverMeshMatrix", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable, meshFilter, hoverScale);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> static T InverseTransformDirection(BNM::IL2CPP::Il2CppObject* pose, BNM::Structures::Unity::Vector3 direction) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InverseTransformDirection", 2);
						return __bnm__method__(pose, direction);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DrawHoveredInteractables() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawHoveredInteractables", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Material */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetHoveredInteractableMaterial(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHoveredInteractableMaterial", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetValidTargets(void* /*GENERICTYPE*/ targets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValidTargets", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targets);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isHoverActive() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isHoverActive", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isSelectActive() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isSelectActive", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Nullable`1<UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable/MovementType> */
					template <typename T = void* /*GENERICTYPE*/> T get_selectedInteractableMovementTypeOverride() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectedInteractableMovementTypeOverride", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanHover(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanHover", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isHoverRecycleAllowed() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isHoverRecycleAllowed", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanSelect(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ShouldDrawHoverMesh(BNM::IL2CPP::Il2CppObject* meshFilter, BNM::IL2CPP::Il2CppObject* meshRenderer, BNM::IL2CPP::Il2CppObject* mainCamera) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldDrawHoverMesh", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](meshFilter, meshRenderer, mainCamera);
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
					template <typename T = bool> T StartSocketSnapping(BNM::IL2CPP::Il2CppObject* grabInteractable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartSocketSnapping", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabInteractable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T EndSocketSnapping(BNM::IL2CPP::Il2CppObject* grabInteractable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndSocketSnapping", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabInteractable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SyncTransformerParams() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncTransformerParams", 0);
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
