#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRInteractorReticleVisual : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRInteractorReticleVisual", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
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
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_MaxRaycastDistance() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxRaycastDistance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_MaxRaycastDistance(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxRaycastDistance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ReticlePrefab() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReticlePrefab");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.GameObject */
					void set_m_ReticlePrefab(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ReticlePrefab");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_PrefabScalingFactor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PrefabScalingFactor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_PrefabScalingFactor(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PrefabScalingFactor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_UndoDistanceScaling() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UndoDistanceScaling");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_UndoDistanceScaling(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UndoDistanceScaling");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_AlignPrefabWithSurfaceNormal() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AlignPrefabWithSurfaceNormal");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_AlignPrefabWithSurfaceNormal(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AlignPrefabWithSurfaceNormal");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_EndpointSmoothingTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EndpointSmoothingTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_EndpointSmoothingTime(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_EndpointSmoothingTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_DrawWhileSelecting() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DrawWhileSelecting");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_DrawWhileSelecting(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DrawWhileSelecting");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_DrawOnNoHit() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DrawOnNoHit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_DrawOnNoHit(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DrawOnNoHit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.LayerMask */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RaycastMask() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastMask");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.LayerMask */
					void set_m_RaycastMask(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RaycastMask");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_ReticleActive() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReticleActive");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_ReticleActive(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ReticleActive");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Collections.NativeArray`1<UnityEngine.Vector3> */
					template <typename T = void* /*GENERICTYPE*/> T m_InteractorLinePoints() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractorLinePoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Collections.NativeArray`1<UnityEngine.Vector3> */
					void set_m_InteractorLinePoints(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractorLinePoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.XR.CoreUtils.XROrigin */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_XROrigin() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_XROrigin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.XR.CoreUtils.XROrigin */
					void set_m_XROrigin(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_XROrigin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ReticleInstance() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReticleInstance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.GameObject */
					void set_m_ReticleInstance(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ReticleInstance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Interactor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Interactor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractor */
					void set_m_Interactor(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Interactor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_TargetEndPoint() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TargetEndPoint");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_TargetEndPoint(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_TargetEndPoint");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_TargetEndNormal() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TargetEndNormal");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_TargetEndNormal(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_TargetEndNormal");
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
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HasRaycastHit() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasRaycastHit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HasRaycastHit(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasRaycastHit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.RaycastHit[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_RaycastHits() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastHits");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.RaycastHit[] */
					void set_m_RaycastHits(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_RaycastHits");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_maxRaycastDistance() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxRaycastDistance", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_maxRaycastDistance(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxRaycastDistance", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_reticlePrefab() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_reticlePrefab", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_reticlePrefab(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_reticlePrefab", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_prefabScalingFactor() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_prefabScalingFactor", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_prefabScalingFactor(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_prefabScalingFactor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_undoDistanceScaling() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_undoDistanceScaling", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_undoDistanceScaling(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_undoDistanceScaling", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_alignPrefabWithSurfaceNormal() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_alignPrefabWithSurfaceNormal", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_alignPrefabWithSurfaceNormal(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_alignPrefabWithSurfaceNormal", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_endpointSmoothingTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_endpointSmoothingTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_endpointSmoothingTime(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_endpointSmoothingTime", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_drawWhileSelecting() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_drawWhileSelecting", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_drawWhileSelecting(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_drawWhileSelecting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_drawOnNoHit() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_drawOnNoHit", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_drawOnNoHit(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_drawOnNoHit", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.LayerMask */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_raycastMask() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_raycastMask", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_raycastMask(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_raycastMask", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_reticleActive() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_reticleActive", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_reticleActive(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_reticleActive", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDestroy() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FindXROrigin() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindXROrigin", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetupReticlePrefab() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupReticlePrefab", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.RaycastHit */
					template <typename T = BNM::Structures::Unity::RaycastHit> static T FindClosestHit(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hits, int hitCount) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindClosestHit", 2);
						return __bnm__method__(hits, hitCount);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetRaycastPoint(BNM::IL2CPP::Il2CppObject* raycastPos, BNM::IL2CPP::Il2CppObject* raycastNormal) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetRaycastPoint", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](raycastPos, raycastNormal);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T UpdateReticleTarget() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateReticleTarget", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ActivateReticleAtTarget() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateReticleAtTarget", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectEntered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					
				};
			}
		}
	}
}
