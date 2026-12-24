#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_FontAssetUtilities : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_FontAssetUtilities", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: TMPro.TMP_FontAssetUtilities */
		template <typename T = TMPro::TMP_FontAssetUtilities*> static T s_Instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_FontAssetUtilities */
		static void set_s_Instance(TMPro::TMP_FontAssetUtilities* value) {
			static BNM::Field<TMPro::TMP_FontAssetUtilities*> __bnm__field__ = StaticClass().GetField("s_Instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T k_SearchedAssets() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_SearchedAssets");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
		static void set_k_SearchedAssets(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_SearchedAssets");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T k_IsFontEngineInitialized() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_IsFontEngineInitialized");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_k_IsFontEngineInitialized(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("k_IsFontEngineInitialized");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: TMPro.TMP_FontAssetUtilities */
		template <typename T = TMPro::TMP_FontAssetUtilities*> static T get_instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: TMPro.TMP_Character */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCharacterFromFontAsset(BNM::Types::uint unicode, BNM::IL2CPP::Il2CppObject* sourceFontAsset, bool includeFallbacks, int fontStyle, int fontWeight, BNM::IL2CPP::Il2CppObject** isAlternativeTypeface) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharacterFromFontAsset", 6);
			return __bnm__method__(unicode, sourceFontAsset, includeFallbacks, fontStyle, fontWeight, isAlternativeTypeface);
		}
		/* @brief Orig Type: TMPro.TMP_Character */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCharacterFromFontAsset_Internal(BNM::Types::uint unicode, BNM::IL2CPP::Il2CppObject* sourceFontAsset, bool includeFallbacks, int fontStyle, int fontWeight, BNM::IL2CPP::Il2CppObject** isAlternativeTypeface) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharacterFromFontAsset_Internal", 6);
			return __bnm__method__(unicode, sourceFontAsset, includeFallbacks, fontStyle, fontWeight, isAlternativeTypeface);
		}
		/* @brief Orig Type: TMPro.TMP_Character */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCharacterFromFontAssets(BNM::Types::uint unicode, BNM::IL2CPP::Il2CppObject* sourceFontAsset, void* /*GENERICTYPE*/ fontAssets, bool includeFallbacks, int fontStyle, int fontWeight, BNM::IL2CPP::Il2CppObject** isAlternativeTypeface) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharacterFromFontAssets", 7);
			return __bnm__method__(unicode, sourceFontAsset, fontAssets, includeFallbacks, fontStyle, fontWeight, isAlternativeTypeface);
		}
		/* @brief Orig Type: TMPro.TMP_SpriteCharacter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSpriteCharacterFromSpriteAsset(BNM::Types::uint unicode, BNM::IL2CPP::Il2CppObject* spriteAsset, bool includeFallbacks) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpriteCharacterFromSpriteAsset", 3);
			return __bnm__method__(unicode, spriteAsset, includeFallbacks);
		}
		/* @brief Orig Type: TMPro.TMP_SpriteCharacter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSpriteCharacterFromSpriteAsset_Internal(BNM::Types::uint unicode, BNM::IL2CPP::Il2CppObject* spriteAsset, bool includeFallbacks) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpriteCharacterFromSpriteAsset_Internal", 3);
			return __bnm__method__(unicode, spriteAsset, includeFallbacks);
		}
		
	};
}
