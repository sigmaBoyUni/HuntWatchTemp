#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Renderer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Renderer", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.Bounds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_bounds() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bounds", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_localBounds(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_localBounds", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetStaticLightmapST(BNM::Structures::Unity::Vector4 st) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStaticLightmapST", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](st);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMaterial() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Renderer::GetMaterial");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSharedMaterial() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Renderer::GetSharedMaterial");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMaterial(BNM::IL2CPP::Il2CppObject* m) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Renderer::SetMaterial");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, m);
		}
		/* @brief Orig Type: UnityEngine.Material[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetMaterialArray() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Renderer::GetMaterialArray");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyMaterialArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** m) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("UnityEngine::Renderer::CopyMaterialArray");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, m);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopySharedMaterialArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** m) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("UnityEngine::Renderer::CopySharedMaterialArray");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, m);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMaterialArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::Renderer::SetMaterialArray");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, m);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Internal_SetPropertyBlock(BNM::IL2CPP::Il2CppObject* properties) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Renderer::Internal_SetPropertyBlock");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, properties);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Internal_GetPropertyBlock(BNM::IL2CPP::Il2CppObject* dest) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Renderer::Internal_GetPropertyBlock");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, dest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Internal_SetPropertyBlockMaterialIndex(BNM::IL2CPP::Il2CppObject* properties, int materialIndex) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Renderer::Internal_SetPropertyBlockMaterialIndex");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, properties, materialIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Internal_GetPropertyBlockMaterialIndex(BNM::IL2CPP::Il2CppObject* dest, int materialIndex) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Renderer::Internal_GetPropertyBlockMaterialIndex");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, dest, materialIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPropertyBlock(BNM::IL2CPP::Il2CppObject* properties) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPropertyBlock", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](properties);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPropertyBlock_1(BNM::IL2CPP::Il2CppObject* properties, int materialIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPropertyBlock", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](properties, materialIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetPropertyBlock(BNM::IL2CPP::Il2CppObject* properties) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertyBlock", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](properties);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetPropertyBlock_1(BNM::IL2CPP::Il2CppObject* properties, int materialIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertyBlock", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](properties, materialIndex);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_enabled() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Renderer::get_enabled");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_enabled(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::Renderer::set_enabled");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.Rendering.ShadowCastingMode */
		template <typename T = int> T get_shadowCastingMode() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Renderer::get_shadowCastingMode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_shadowCastingMode(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Renderer::set_shadowCastingMode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_receiveShadows(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::Renderer::set_receiveShadows");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.Rendering.LightProbeUsage */
		template <typename T = int> T get_lightProbeUsage() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Renderer::get_lightProbeUsage");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_lightProbeUsage(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Renderer::set_lightProbeUsage");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.Rendering.ReflectionProbeUsage */
		template <typename T = int> T get_reflectionProbeUsage() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Renderer::get_reflectionProbeUsage");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_reflectionProbeUsage(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Renderer::set_reflectionProbeUsage");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_sortingLayerID() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Renderer::get_sortingLayerID");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_sortingLayerID(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Renderer::set_sortingLayerID");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_sortingOrder() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Renderer::get_sortingOrder");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_sortingOrder(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Renderer::set_sortingOrder");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_sortingGroupID() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Renderer::get_sortingGroupID");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_sortingGroupOrder() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Renderer::get_sortingGroupOrder");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_allowOcclusionWhenDynamic(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::Renderer::set_allowOcclusionWhenDynamic");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_staticBatchRootTransform(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Renderer::set_staticBatchRootTransform");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_staticBatchIndex() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Renderer::get_staticBatchIndex");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetStaticBatchInfo(int firstSubMesh, int subMeshCount) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int))BNM::GetExternMethod("UnityEngine::Renderer::SetStaticBatchInfo");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, firstSubMesh, subMeshCount);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isPartOfStaticBatch() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Renderer::get_isPartOfStaticBatch");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.Matrix4x4 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_worldToLocalMatrix() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_worldToLocalMatrix", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Matrix4x4 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_localToWorldMatrix() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_localToWorldMatrix", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetLightmapIndex(int lt) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Renderer::GetLightmapIndex");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, lt);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetLightmapIndex(int index, int lt) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int))BNM::GetExternMethod("UnityEngine::Renderer::SetLightmapIndex");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, index, lt);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T GetLightmapST(int lt) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLightmapST", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lt);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_lightmapIndex() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lightmapIndex", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_lightmapIndex(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lightmapIndex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T get_lightmapScaleOffset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lightmapScaleOffset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_lightmapScaleOffset(BNM::Structures::Unity::Vector4 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lightmapScaleOffset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T get_realtimeLightmapScaleOffset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_realtimeLightmapScaleOffset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetMaterialCount() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Renderer::GetMaterialCount");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.Material[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetSharedMaterialArray() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Renderer::GetSharedMaterialArray");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.Material[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_materials() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_materials", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_materials(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_materials", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_material() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_material", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_material(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_material", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_sharedMaterial() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sharedMaterial", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_sharedMaterial(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_sharedMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Material[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_sharedMaterials() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sharedMaterials", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_sharedMaterials(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_sharedMaterials", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetMaterials(void* /*GENERICTYPE*/ m) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaterials", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetSharedMaterials(void* /*GENERICTYPE*/ m) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSharedMaterials", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_bounds_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Renderer::get_bounds_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_localBounds_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Renderer::set_localBounds_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetStaticLightmapST_Injected(BNM::IL2CPP::Il2CppObject* st) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Renderer::SetStaticLightmapST_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, st);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_worldToLocalMatrix_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Renderer::get_worldToLocalMatrix_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_localToWorldMatrix_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Renderer::get_localToWorldMatrix_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetLightmapST_Injected(int lt, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Renderer::GetLightmapST_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, lt, ret);
		}
		
	};
}
