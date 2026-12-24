#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			class SpriteAsset : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "SpriteAsset", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T m_NameLookup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NameLookup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Int32> */
				void set_m_NameLookup(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_NameLookup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.UInt32,System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T m_GlyphIndexLookup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GlyphIndexLookup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.UInt32,System.Int32> */
				void set_m_GlyphIndexLookup(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GlyphIndexLookup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.FaceInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FaceInfo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FaceInfo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.FaceInfo */
				void set_m_FaceInfo(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FaceInfo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Texture */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SpriteAtlasTexture() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SpriteAtlasTexture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Texture */
				void set_m_SpriteAtlasTexture(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SpriteAtlasTexture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.SpriteCharacter> */
				template <typename T = void* /*GENERICTYPE*/> T m_SpriteCharacterTable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SpriteCharacterTable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.SpriteCharacter> */
				void set_m_SpriteCharacterTable(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SpriteCharacterTable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.UInt32,UnityEngine.TextCore.Text.SpriteCharacter> */
				template <typename T = void* /*GENERICTYPE*/> T m_SpriteCharacterLookup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SpriteCharacterLookup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.UInt32,UnityEngine.TextCore.Text.SpriteCharacter> */
				void set_m_SpriteCharacterLookup(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SpriteCharacterLookup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.SpriteGlyph> */
				template <typename T = void* /*GENERICTYPE*/> T m_SpriteGlyphTable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SpriteGlyphTable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.SpriteGlyph> */
				void set_m_SpriteGlyphTable(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SpriteGlyphTable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.UInt32,UnityEngine.TextCore.Text.SpriteGlyph> */
				template <typename T = void* /*GENERICTYPE*/> T m_SpriteGlyphLookup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SpriteGlyphLookup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.UInt32,UnityEngine.TextCore.Text.SpriteGlyph> */
				void set_m_SpriteGlyphLookup(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SpriteGlyphLookup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.SpriteAsset> */
				template <typename T = void* /*GENERICTYPE*/> T fallbackSpriteAssets() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fallbackSpriteAssets");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.SpriteAsset> */
				void set_fallbackSpriteAssets(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("fallbackSpriteAssets");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_IsSpriteAssetLookupTablesDirty() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsSpriteAssetLookupTablesDirty");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_IsSpriteAssetLookupTablesDirty(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsSpriteAssetLookupTablesDirty");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> static T k_searchedSpriteAssets() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_searchedSpriteAssets");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
				static void set_k_searchedSpriteAssets(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_searchedSpriteAssets");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.TextCore.FaceInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_faceInfo() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_faceInfo", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_faceInfo(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_faceInfo", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Texture */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_spriteSheet() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_spriteSheet", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_spriteSheet(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_spriteSheet", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.SpriteCharacter> */
				template <typename T = void* /*GENERICTYPE*/> T get_spriteCharacterTable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_spriteCharacterTable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_spriteCharacterTable(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_spriteCharacterTable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.UInt32,UnityEngine.TextCore.Text.SpriteCharacter> */
				template <typename T = void* /*GENERICTYPE*/> T get_spriteCharacterLookupTable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_spriteCharacterLookupTable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_spriteCharacterLookupTable(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_spriteCharacterLookupTable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.SpriteGlyph> */
				template <typename T = void* /*GENERICTYPE*/> T get_spriteGlyphTable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_spriteGlyphTable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_spriteGlyphTable(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_spriteGlyphTable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateLookupTables() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateLookupTables", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetSpriteIndexFromHashcode(int hashCode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpriteIndexFromHashcode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hashCode);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetSpriteIndexFromUnicode(BNM::Types::uint unicode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpriteIndexFromUnicode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unicode);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetSpriteIndexFromName(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpriteIndexFromName", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.SpriteAsset */
				template <typename T = UnityEngine::TextCore::Text::SpriteAsset*> static T SearchForSpriteByUnicode(UnityEngine::TextCore::Text::SpriteAsset* spriteAsset, BNM::Types::uint unicode, bool includeFallbacks, BNM::IL2CPP::Il2CppObject** spriteIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchForSpriteByUnicode", 4);
					return __bnm__method__(spriteAsset, unicode, includeFallbacks, spriteIndex);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.SpriteAsset */
				template <typename T = UnityEngine::TextCore::Text::SpriteAsset*> static T SearchForSpriteByUnicodeInternal(void* /*GENERICTYPE*/ spriteAssets, BNM::Types::uint unicode, bool includeFallbacks, BNM::IL2CPP::Il2CppObject** spriteIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchForSpriteByUnicodeInternal", 4);
					return __bnm__method__(spriteAssets, unicode, includeFallbacks, spriteIndex);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.SpriteAsset */
				template <typename T = UnityEngine::TextCore::Text::SpriteAsset*> static T SearchForSpriteByUnicodeInternal_1(UnityEngine::TextCore::Text::SpriteAsset* spriteAsset, BNM::Types::uint unicode, bool includeFallbacks, BNM::IL2CPP::Il2CppObject** spriteIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchForSpriteByUnicodeInternal", 4);
					return __bnm__method__(spriteAsset, unicode, includeFallbacks, spriteIndex);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.SpriteAsset */
				template <typename T = UnityEngine::TextCore::Text::SpriteAsset*> static T SearchForSpriteByHashCode(UnityEngine::TextCore::Text::SpriteAsset* spriteAsset, int hashCode, bool includeFallbacks, BNM::IL2CPP::Il2CppObject** spriteIndex, BNM::IL2CPP::Il2CppObject* textSettings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchForSpriteByHashCode", 5);
					return __bnm__method__(spriteAsset, hashCode, includeFallbacks, spriteIndex, textSettings);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.SpriteAsset */
				template <typename T = UnityEngine::TextCore::Text::SpriteAsset*> static T SearchForSpriteByHashCodeInternal(void* /*GENERICTYPE*/ spriteAssets, int hashCode, bool searchFallbacks, BNM::IL2CPP::Il2CppObject** spriteIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchForSpriteByHashCodeInternal", 4);
					return __bnm__method__(spriteAssets, hashCode, searchFallbacks, spriteIndex);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.SpriteAsset */
				template <typename T = UnityEngine::TextCore::Text::SpriteAsset*> static T SearchForSpriteByHashCodeInternal_1(UnityEngine::TextCore::Text::SpriteAsset* spriteAsset, int hashCode, bool searchFallbacks, BNM::IL2CPP::Il2CppObject** spriteIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchForSpriteByHashCodeInternal", 4);
					return __bnm__method__(spriteAsset, hashCode, searchFallbacks, spriteIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SortGlyphTable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortGlyphTable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SortCharacterTable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortCharacterTable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SortGlyphAndCharacterTables() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortGlyphAndCharacterTables", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
