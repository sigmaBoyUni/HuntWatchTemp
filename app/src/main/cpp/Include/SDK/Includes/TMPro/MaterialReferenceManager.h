#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class MaterialReferenceManager : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "MaterialReferenceManager", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: TMPro.MaterialReferenceManager */
		template <typename T = TMPro::MaterialReferenceManager*> static T s_Instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.MaterialReferenceManager */
		static void set_s_Instance(TMPro::MaterialReferenceManager* value) {
			static BNM::Field<TMPro::MaterialReferenceManager*> __bnm__field__ = StaticClass().GetField("s_Instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.Material> */
		template <typename T = void* /*GENERICTYPE*/> T m_FontMaterialReferenceLookup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontMaterialReferenceLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.Material> */
		void set_m_FontMaterialReferenceLookup(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_FontMaterialReferenceLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,TMPro.TMP_FontAsset> */
		template <typename T = void* /*GENERICTYPE*/> T m_FontAssetReferenceLookup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontAssetReferenceLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,TMPro.TMP_FontAsset> */
		void set_m_FontAssetReferenceLookup(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_FontAssetReferenceLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,TMPro.TMP_SpriteAsset> */
		template <typename T = void* /*GENERICTYPE*/> T m_SpriteAssetReferenceLookup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SpriteAssetReferenceLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,TMPro.TMP_SpriteAsset> */
		void set_m_SpriteAssetReferenceLookup(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SpriteAssetReferenceLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,TMPro.TMP_ColorGradient> */
		template <typename T = void* /*GENERICTYPE*/> T m_ColorGradientReferenceLookup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ColorGradientReferenceLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,TMPro.TMP_ColorGradient> */
		void set_m_ColorGradientReferenceLookup(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ColorGradientReferenceLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: TMPro.MaterialReferenceManager */
		template <typename T = TMPro::MaterialReferenceManager*> static T get_instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddFontAsset(BNM::IL2CPP::Il2CppObject* fontAsset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFontAsset", 1);
			return __bnm__method__(fontAsset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddFontAssetInternal(BNM::IL2CPP::Il2CppObject* fontAsset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFontAssetInternal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fontAsset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddSpriteAsset(BNM::IL2CPP::Il2CppObject* spriteAsset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSpriteAsset", 1);
			return __bnm__method__(spriteAsset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddSpriteAssetInternal(BNM::IL2CPP::Il2CppObject* spriteAsset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSpriteAssetInternal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](spriteAsset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddSpriteAsset_1(int hashCode, BNM::IL2CPP::Il2CppObject* spriteAsset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSpriteAsset", 2);
			return __bnm__method__(hashCode, spriteAsset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddSpriteAssetInternal_1(int hashCode, BNM::IL2CPP::Il2CppObject* spriteAsset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSpriteAssetInternal", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hashCode, spriteAsset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddFontMaterial(int hashCode, BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFontMaterial", 2);
			return __bnm__method__(hashCode, material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddFontMaterialInternal(int hashCode, BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFontMaterialInternal", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hashCode, material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddColorGradientPreset(int hashCode, BNM::IL2CPP::Il2CppObject* spriteAsset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddColorGradientPreset", 2);
			return __bnm__method__(hashCode, spriteAsset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddColorGradientPreset_Internal(int hashCode, BNM::IL2CPP::Il2CppObject* spriteAsset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddColorGradientPreset_Internal", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hashCode, spriteAsset);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Contains(BNM::IL2CPP::Il2CppObject* font) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](font);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Contains_1(BNM::IL2CPP::Il2CppObject* sprite) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sprite);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryGetFontAsset(int hashCode, BNM::IL2CPP::Il2CppObject** fontAsset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetFontAsset", 2);
			return __bnm__method__(hashCode, fontAsset);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryGetFontAssetInternal(int hashCode, BNM::IL2CPP::Il2CppObject** fontAsset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetFontAssetInternal", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hashCode, fontAsset);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryGetSpriteAsset(int hashCode, BNM::IL2CPP::Il2CppObject** spriteAsset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetSpriteAsset", 2);
			return __bnm__method__(hashCode, spriteAsset);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryGetSpriteAssetInternal(int hashCode, BNM::IL2CPP::Il2CppObject** spriteAsset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetSpriteAssetInternal", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hashCode, spriteAsset);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryGetColorGradientPreset(int hashCode, BNM::IL2CPP::Il2CppObject** gradientPreset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetColorGradientPreset", 2);
			return __bnm__method__(hashCode, gradientPreset);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryGetColorGradientPresetInternal(int hashCode, BNM::IL2CPP::Il2CppObject** gradientPreset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetColorGradientPresetInternal", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hashCode, gradientPreset);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryGetMaterial(int hashCode, BNM::IL2CPP::Il2CppObject** material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetMaterial", 2);
			return __bnm__method__(hashCode, material);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryGetMaterialInternal(int hashCode, BNM::IL2CPP::Il2CppObject** material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetMaterialInternal", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hashCode, material);
		}
		
	};
}
