#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Samples {
					namespace StarterAssets {
						class ObjectSpawner : public BNM::UnityEngine::MonoBehaviour
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Samples.StarterAssets", "ObjectSpawner", BNM::Image("Unity.XR.Interaction.Toolkit.Samples.StarterAssets.dll"));
							}
							
							/* @brief Orig Type: UnityEngine.Camera */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CameraToFace() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CameraToFace");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Camera */
							void set_m_CameraToFace(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CameraToFace");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
							template <typename T = void* /*GENERICTYPE*/> T m_ObjectPrefabs() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ObjectPrefabs");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
							void set_m_ObjectPrefabs(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ObjectPrefabs");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.GameObject */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SpawnVisualizationPrefab() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SpawnVisualizationPrefab");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.GameObject */
							void set_m_SpawnVisualizationPrefab(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SpawnVisualizationPrefab");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Int32 */
							template <typename T = int> T m_SpawnOptionIndex() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SpawnOptionIndex");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Int32 */
							void set_m_SpawnOptionIndex(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_SpawnOptionIndex");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_OnlySpawnInView() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnlySpawnInView");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_OnlySpawnInView(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_OnlySpawnInView");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_ViewportPeriphery() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ViewportPeriphery");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_ViewportPeriphery(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ViewportPeriphery");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_ApplyRandomAngleAtSpawn() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ApplyRandomAngleAtSpawn");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_ApplyRandomAngleAtSpawn(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ApplyRandomAngleAtSpawn");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_SpawnAngleRange() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SpawnAngleRange");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_SpawnAngleRange(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_SpawnAngleRange");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_SpawnAsChildren() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SpawnAsChildren");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_SpawnAsChildren(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SpawnAsChildren");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Action`1<UnityEngine.GameObject> */
							template <typename T = void* /*GENERICTYPE*/> T objectSpawned() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objectSpawned");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Action`1<UnityEngine.GameObject> */
							void set_objectSpawned(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("objectSpawned");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: UnityEngine.Camera */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_cameraToFace() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cameraToFace", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_cameraToFace(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_cameraToFace", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
							template <typename T = void* /*GENERICTYPE*/> T get_objectPrefabs() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_objectPrefabs", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_objectPrefabs(void* /*GENERICTYPE*/ $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_objectPrefabs", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.GameObject */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_spawnVisualizationPrefab() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_spawnVisualizationPrefab", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_spawnVisualizationPrefab(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_spawnVisualizationPrefab", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Int32 */
							template <typename T = int> T get_spawnOptionIndex() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_spawnOptionIndex", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_spawnOptionIndex(int $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_spawnOptionIndex", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_isSpawnOptionRandomized() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isSpawnOptionRandomized", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_onlySpawnInView() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onlySpawnInView", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_onlySpawnInView(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onlySpawnInView", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_viewportPeriphery() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_viewportPeriphery", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_viewportPeriphery(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_viewportPeriphery", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_applyRandomAngleAtSpawn() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_applyRandomAngleAtSpawn", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_applyRandomAngleAtSpawn(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_applyRandomAngleAtSpawn", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_spawnAngleRange() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_spawnAngleRange", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_spawnAngleRange(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_spawnAngleRange", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_spawnAsChildren() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_spawnAsChildren", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_spawnAsChildren(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_spawnAsChildren", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T add_objectSpawned(void* /*GENERICTYPE*/ $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_objectSpawned", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T remove_objectSpawned(void* /*GENERICTYPE*/ $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_objectSpawned", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Awake() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T EnsureFacingCamera() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureFacingCamera", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T RandomizeSpawnOption() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RandomizeSpawnOption", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T TrySpawnObject(BNM::Structures::Unity::Vector3 spawnPoint, BNM::Structures::Unity::Vector3 spawnNormal) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySpawnObject", 2);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](spawnPoint, spawnNormal);
							}
							
						};
					}
				}
			}
		}
	}
}
