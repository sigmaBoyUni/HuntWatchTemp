#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_MaterialManager

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_MaterialManager", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<TMPro.TMP_MaterialManager/MaskingMaterial> */
		template <typename T = void* /*GENERICTYPE*/> static T m_materialList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_materialList");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<TMPro.TMP_MaterialManager/MaskingMaterial> */
		static void set_m_materialList(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_materialList");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int64,TMPro.TMP_MaterialManager/FallbackMaterial> */
		template <typename T = void* /*GENERICTYPE*/> static T m_fallbackMaterials() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fallbackMaterials");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int64,TMPro.TMP_MaterialManager/FallbackMaterial> */
		static void set_m_fallbackMaterials(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_fallbackMaterials");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Int64> */
		template <typename T = void* /*GENERICTYPE*/> static T m_fallbackMaterialLookup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fallbackMaterialLookup");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Int64> */
		static void set_m_fallbackMaterialLookup(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_fallbackMaterialLookup");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<TMPro.TMP_MaterialManager/FallbackMaterial> */
		template <typename T = void* /*GENERICTYPE*/> static T m_fallbackCleanupList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fallbackCleanupList");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<TMPro.TMP_MaterialManager/FallbackMaterial> */
		static void set_m_fallbackCleanupList(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_fallbackCleanupList");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T isFallbackListDirty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isFallbackListDirty");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_isFallbackListDirty(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isFallbackListDirty");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnPreRender() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPreRender", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetStencilMaterial(BNM::IL2CPP::Il2CppObject* baseMaterial, int stencilID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStencilMaterial", 2);
			return __bnm__method__(baseMaterial, stencilID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ReleaseStencilMaterial(BNM::IL2CPP::Il2CppObject* stencilMaterial) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseStencilMaterial", 1);
			return __bnm__method__(stencilMaterial);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetBaseMaterial(BNM::IL2CPP::Il2CppObject* stencilMaterial) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBaseMaterial", 1);
			return __bnm__method__(stencilMaterial);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SetStencil(BNM::IL2CPP::Il2CppObject* material, int stencilID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStencil", 2);
			return __bnm__method__(material, stencilID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddMaskingMaterial(BNM::IL2CPP::Il2CppObject* baseMaterial, BNM::IL2CPP::Il2CppObject* stencilMaterial, int stencilID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddMaskingMaterial", 3);
			return __bnm__method__(baseMaterial, stencilMaterial, stencilID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RemoveStencilMaterial(BNM::IL2CPP::Il2CppObject* stencilMaterial) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveStencilMaterial", 1);
			return __bnm__method__(stencilMaterial);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ReleaseBaseMaterial(BNM::IL2CPP::Il2CppObject* baseMaterial) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseBaseMaterial", 1);
			return __bnm__method__(baseMaterial);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ClearMaterials() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearMaterials", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetStencilID(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStencilID", 1);
			return __bnm__method__(obj);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMaterialForRendering(BNM::IL2CPP::Il2CppObject* graphic, BNM::IL2CPP::Il2CppObject* baseMaterial) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaterialForRendering", 2);
			return __bnm__method__(graphic, baseMaterial);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindRootSortOverrideCanvas(BNM::IL2CPP::Il2CppObject* start) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindRootSortOverrideCanvas", 1);
			return __bnm__method__(start);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFallbackMaterial(BNM::IL2CPP::Il2CppObject* fontAsset, BNM::IL2CPP::Il2CppObject* sourceMaterial, int atlasIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFallbackMaterial", 3);
			return __bnm__method__(fontAsset, sourceMaterial, atlasIndex);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFallbackMaterial_1(BNM::IL2CPP::Il2CppObject* sourceMaterial, BNM::IL2CPP::Il2CppObject* targetMaterial) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFallbackMaterial", 2);
			return __bnm__method__(sourceMaterial, targetMaterial);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddFallbackMaterialReference(BNM::IL2CPP::Il2CppObject* targetMaterial) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFallbackMaterialReference", 1);
			return __bnm__method__(targetMaterial);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RemoveFallbackMaterialReference(BNM::IL2CPP::Il2CppObject* targetMaterial) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFallbackMaterialReference", 1);
			return __bnm__method__(targetMaterial);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CleanupFallbackMaterials() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanupFallbackMaterials", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ReleaseFallbackMaterial(BNM::IL2CPP::Il2CppObject* fallbackMaterial) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseFallbackMaterial", 1);
			return __bnm__method__(fallbackMaterial);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CopyMaterialPresetProperties(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* destination) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyMaterialPresetProperties", 2);
			return __bnm__method__(source, destination);
		}
		
	};
}
