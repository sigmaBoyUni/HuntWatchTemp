#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			class FontAsset : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "FontAsset", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_SourceFontFileGUID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SourceFontFileGUID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_SourceFontFileGUID(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_SourceFontFileGUID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Font */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SourceFontFile() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SourceFontFile");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Font */
				void set_m_SourceFontFile(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SourceFontFile");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.AtlasPopulationMode */
				template <typename T = int> T m_AtlasPopulationMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AtlasPopulationMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.AtlasPopulationMode */
				void set_m_AtlasPopulationMode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_AtlasPopulationMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T InternalDynamicOS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InternalDynamicOS");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_InternalDynamicOS(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("InternalDynamicOS");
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
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_FamilyNameHashCode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FamilyNameHashCode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_FamilyNameHashCode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_FamilyNameHashCode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_StyleNameHashCode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StyleNameHashCode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_StyleNameHashCode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_StyleNameHashCode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.FontWeightPair[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_FontWeightTable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontWeightTable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.FontWeightPair[] */
				void set_m_FontWeightTable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_FontWeightTable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Glyph> */
				template <typename T = void* /*GENERICTYPE*/> T m_GlyphTable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GlyphTable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Glyph> */
				void set_m_GlyphTable(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GlyphTable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.UInt32,UnityEngine.TextCore.Glyph> */
				template <typename T = void* /*GENERICTYPE*/> T m_GlyphLookupDictionary() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GlyphLookupDictionary");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.UInt32,UnityEngine.TextCore.Glyph> */
				void set_m_GlyphLookupDictionary(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GlyphLookupDictionary");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.Character> */
				template <typename T = void* /*GENERICTYPE*/> T m_CharacterTable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CharacterTable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.Character> */
				void set_m_CharacterTable(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CharacterTable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.UInt32,UnityEngine.TextCore.Text.Character> */
				template <typename T = void* /*GENERICTYPE*/> T m_CharacterLookupDictionary() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CharacterLookupDictionary");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.UInt32,UnityEngine.TextCore.Text.Character> */
				void set_m_CharacterLookupDictionary(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CharacterLookupDictionary");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AtlasTexture() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AtlasTexture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Texture2D */
				void set_m_AtlasTexture(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AtlasTexture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Texture2D[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_AtlasTextures() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AtlasTextures");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Texture2D[] */
				void set_m_AtlasTextures(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_AtlasTextures");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_AtlasTextureIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AtlasTextureIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_AtlasTextureIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_AtlasTextureIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_IsMultiAtlasTexturesEnabled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsMultiAtlasTexturesEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_IsMultiAtlasTexturesEnabled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsMultiAtlasTexturesEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_ClearDynamicDataOnBuild() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClearDynamicDataOnBuild");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_ClearDynamicDataOnBuild(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ClearDynamicDataOnBuild");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_AtlasWidth() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AtlasWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_AtlasWidth(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_AtlasWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_AtlasHeight() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AtlasHeight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_AtlasHeight(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_AtlasHeight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_AtlasPadding() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AtlasPadding");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_AtlasPadding(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_AtlasPadding");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.LowLevel.GlyphRenderMode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AtlasRenderMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AtlasRenderMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.LowLevel.GlyphRenderMode */
				void set_m_AtlasRenderMode(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AtlasRenderMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.GlyphRect> */
				template <typename T = void* /*GENERICTYPE*/> T m_UsedGlyphRects() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UsedGlyphRects");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.GlyphRect> */
				void set_m_UsedGlyphRects(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_UsedGlyphRects");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.GlyphRect> */
				template <typename T = void* /*GENERICTYPE*/> T m_FreeGlyphRects() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FreeGlyphRects");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.GlyphRect> */
				void set_m_FreeGlyphRects(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_FreeGlyphRects");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.FontFeatureTable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FontFeatureTable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontFeatureTable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.FontFeatureTable */
				void set_m_FontFeatureTable(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FontFeatureTable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.FontAsset> */
				template <typename T = void* /*GENERICTYPE*/> T m_FallbackFontAssetTable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FallbackFontAssetTable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.FontAsset> */
				void set_m_FallbackFontAssetTable(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_FallbackFontAssetTable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.FontAssetCreationEditorSettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_fontAssetCreationEditorSettings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fontAssetCreationEditorSettings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.FontAssetCreationEditorSettings */
				void set_m_fontAssetCreationEditorSettings(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_fontAssetCreationEditorSettings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_RegularStyleWeight() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RegularStyleWeight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_RegularStyleWeight(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_RegularStyleWeight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_RegularStyleSpacing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RegularStyleSpacing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_RegularStyleSpacing(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_RegularStyleSpacing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_BoldStyleWeight() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BoldStyleWeight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_BoldStyleWeight(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_BoldStyleWeight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_BoldStyleSpacing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BoldStyleSpacing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_BoldStyleSpacing(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_BoldStyleSpacing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T m_ItalicStyleSlant() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ItalicStyleSlant");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_m_ItalicStyleSlant(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("m_ItalicStyleSlant");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T m_TabMultiple() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TabMultiple");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_m_TabMultiple(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("m_TabMultiple");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsFontAssetLookupTablesDirty() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsFontAssetLookupTablesDirty");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_IsFontAssetLookupTablesDirty(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsFontAssetLookupTablesDirty");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_ReadFontAssetDefinitionMarker() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ReadFontAssetDefinitionMarker");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_k_ReadFontAssetDefinitionMarker(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_ReadFontAssetDefinitionMarker");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_AddSynthesizedCharactersMarker() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_AddSynthesizedCharactersMarker");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_k_AddSynthesizedCharactersMarker(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_AddSynthesizedCharactersMarker");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_TryAddCharacterMarker() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_TryAddCharacterMarker");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_k_TryAddCharacterMarker(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_TryAddCharacterMarker");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_TryAddCharactersMarker() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_TryAddCharactersMarker");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_k_TryAddCharactersMarker(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_TryAddCharactersMarker");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_UpdateGlyphAdjustmentRecordsMarker() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_UpdateGlyphAdjustmentRecordsMarker");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_k_UpdateGlyphAdjustmentRecordsMarker(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_UpdateGlyphAdjustmentRecordsMarker");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_ClearFontAssetDataMarker() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ClearFontAssetDataMarker");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_k_ClearFontAssetDataMarker(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_ClearFontAssetDataMarker");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_UpdateFontAssetDataMarker() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_UpdateFontAssetDataMarker");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_k_UpdateFontAssetDataMarker(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_UpdateFontAssetDataMarker");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T s_DefaultMaterialSuffix() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultMaterialSuffix");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_s_DefaultMaterialSuffix(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_DefaultMaterialSuffix");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> static T k_SearchedFontAssetLookup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_SearchedFontAssetLookup");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
				static void set_k_SearchedFontAssetLookup(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_SearchedFontAssetLookup");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.FontAsset> */
				template <typename T = void* /*GENERICTYPE*/> static T k_FontAssets_FontFeaturesUpdateQueue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_FontAssets_FontFeaturesUpdateQueue");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.FontAsset> */
				static void set_k_FontAssets_FontFeaturesUpdateQueue(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_FontAssets_FontFeaturesUpdateQueue");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> static T k_FontAssets_FontFeaturesUpdateQueueLookup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_FontAssets_FontFeaturesUpdateQueueLookup");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
				static void set_k_FontAssets_FontFeaturesUpdateQueueLookup(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_FontAssets_FontFeaturesUpdateQueueLookup");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Texture2D> */
				template <typename T = void* /*GENERICTYPE*/> static T k_FontAssets_AtlasTexturesUpdateQueue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_FontAssets_AtlasTexturesUpdateQueue");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Texture2D> */
				static void set_k_FontAssets_AtlasTexturesUpdateQueue(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_FontAssets_AtlasTexturesUpdateQueue");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> static T k_FontAssets_AtlasTexturesUpdateQueueLookup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_FontAssets_AtlasTexturesUpdateQueueLookup");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
				static void set_k_FontAssets_AtlasTexturesUpdateQueueLookup(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_FontAssets_AtlasTexturesUpdateQueueLookup");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Glyph> */
				template <typename T = void* /*GENERICTYPE*/> T m_GlyphsToRender() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GlyphsToRender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Glyph> */
				void set_m_GlyphsToRender(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GlyphsToRender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Glyph> */
				template <typename T = void* /*GENERICTYPE*/> T m_GlyphsRendered() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GlyphsRendered");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Glyph> */
				void set_m_GlyphsRendered(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GlyphsRendered");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.UInt32> */
				template <typename T = void* /*GENERICTYPE*/> T m_GlyphIndexList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GlyphIndexList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.UInt32> */
				void set_m_GlyphIndexList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GlyphIndexList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.UInt32> */
				template <typename T = void* /*GENERICTYPE*/> T m_GlyphIndexListNewlyAdded() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GlyphIndexListNewlyAdded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.UInt32> */
				void set_m_GlyphIndexListNewlyAdded(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GlyphIndexListNewlyAdded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.UInt32> */
				template <typename T = void* /*GENERICTYPE*/> T m_GlyphsToAdd() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GlyphsToAdd");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.UInt32> */
				void set_m_GlyphsToAdd(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GlyphsToAdd");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.UInt32> */
				template <typename T = void* /*GENERICTYPE*/> T m_GlyphsToAddLookup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GlyphsToAddLookup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.UInt32> */
				void set_m_GlyphsToAddLookup(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GlyphsToAddLookup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.Character> */
				template <typename T = void* /*GENERICTYPE*/> T m_CharactersToAdd() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CharactersToAdd");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.Character> */
				void set_m_CharactersToAdd(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CharactersToAdd");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.UInt32> */
				template <typename T = void* /*GENERICTYPE*/> T m_CharactersToAddLookup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CharactersToAddLookup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.UInt32> */
				void set_m_CharactersToAddLookup(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CharactersToAddLookup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.UInt32> */
				template <typename T = void* /*GENERICTYPE*/> T s_MissingCharacterList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MissingCharacterList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.UInt32> */
				void set_s_MissingCharacterList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_MissingCharacterList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.UInt32> */
				template <typename T = void* /*GENERICTYPE*/> T m_MissingUnicodesFromFontFile() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MissingUnicodesFromFontFile");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.UInt32> */
				void set_m_MissingUnicodesFromFontFile(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_MissingUnicodesFromFontFile");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T k_GlyphIndexArray() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_GlyphIndexArray");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				static void set_k_GlyphIndexArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("k_GlyphIndexArray");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Font */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_sourceFontFile() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sourceFontFile", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_sourceFontFile(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_sourceFontFile", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.AtlasPopulationMode */
				template <typename T = int> T get_atlasPopulationMode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_atlasPopulationMode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_atlasPopulationMode(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_atlasPopulationMode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_familyNameHashCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_familyNameHashCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_familyNameHashCode(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_familyNameHashCode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_styleNameHashCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_styleNameHashCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_styleNameHashCode(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_styleNameHashCode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.FontWeightPair[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_fontWeightTable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fontWeightTable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_fontWeightTable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fontWeightTable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Glyph> */
				template <typename T = void* /*GENERICTYPE*/> T get_glyphTable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_glyphTable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_glyphTable(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_glyphTable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.UInt32,UnityEngine.TextCore.Glyph> */
				template <typename T = void* /*GENERICTYPE*/> T get_glyphLookupTable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_glyphLookupTable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.Character> */
				template <typename T = void* /*GENERICTYPE*/> T get_characterTable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_characterTable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_characterTable(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_characterTable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.UInt32,UnityEngine.TextCore.Text.Character> */
				template <typename T = void* /*GENERICTYPE*/> T get_characterLookupTable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_characterLookupTable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_atlasTexture() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_atlasTexture", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Texture2D[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_atlasTextures() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_atlasTextures", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_atlasTextures(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_atlasTextures", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_atlasTextureCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_atlasTextureCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_isMultiAtlasTexturesEnabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isMultiAtlasTexturesEnabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_isMultiAtlasTexturesEnabled(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isMultiAtlasTexturesEnabled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_clearDynamicDataOnBuild() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clearDynamicDataOnBuild", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_clearDynamicDataOnBuild(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_clearDynamicDataOnBuild", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_atlasWidth() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_atlasWidth", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_atlasWidth(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_atlasWidth", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_atlasHeight() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_atlasHeight", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_atlasHeight(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_atlasHeight", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_atlasPadding() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_atlasPadding", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_atlasPadding(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_atlasPadding", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.LowLevel.GlyphRenderMode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_atlasRenderMode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_atlasRenderMode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_atlasRenderMode(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_atlasRenderMode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.GlyphRect> */
				template <typename T = void* /*GENERICTYPE*/> T get_usedGlyphRects() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_usedGlyphRects", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_usedGlyphRects(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_usedGlyphRects", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.GlyphRect> */
				template <typename T = void* /*GENERICTYPE*/> T get_freeGlyphRects() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_freeGlyphRects", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_freeGlyphRects(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_freeGlyphRects", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.FontFeatureTable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_fontFeatureTable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fontFeatureTable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_fontFeatureTable(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fontFeatureTable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.FontAsset> */
				template <typename T = void* /*GENERICTYPE*/> T get_fallbackFontAssetTable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fallbackFontAssetTable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_fallbackFontAssetTable(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fallbackFontAssetTable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.FontAssetCreationEditorSettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_fontAssetCreationEditorSettings() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fontAssetCreationEditorSettings", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_fontAssetCreationEditorSettings(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fontAssetCreationEditorSettings", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_regularStyleWeight() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_regularStyleWeight", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_regularStyleWeight(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_regularStyleWeight", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_regularStyleSpacing() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_regularStyleSpacing", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_regularStyleSpacing(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_regularStyleSpacing", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_boldStyleWeight() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_boldStyleWeight", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_boldStyleWeight(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_boldStyleWeight", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_boldStyleSpacing() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_boldStyleSpacing", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_boldStyleSpacing(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_boldStyleSpacing", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T get_italicStyleSlant() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_italicStyleSlant", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_italicStyleSlant(BNM::Types::byte $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_italicStyleSlant", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T get_tabMultiple() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tabMultiple", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_tabMultiple(BNM::Types::byte $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_tabMultiple", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.FontAsset */
				template <typename T = UnityEngine::TextCore::Text::FontAsset*> static T CreateFontAsset(BNM::Structures::Mono::String* familyName, BNM::Structures::Mono::String* styleName, int pointSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFontAsset", 3);
					return __bnm__method__(familyName, styleName, pointSize);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.FontAsset */
				template <typename T = UnityEngine::TextCore::Text::FontAsset*> static T CreateFontAsset_1(BNM::Structures::Mono::String* fontFilePath, int faceIndex, int samplingPointSize, int atlasPadding, int renderMode, int atlasWidth, int atlasHeight, int atlasPopulationMode, bool enableMultiAtlasSupport) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFontAsset", 9);
					return __bnm__method__(fontFilePath, faceIndex, samplingPointSize, atlasPadding, renderMode, atlasWidth, atlasHeight, atlasPopulationMode, enableMultiAtlasSupport);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.FontAsset */
				template <typename T = UnityEngine::TextCore::Text::FontAsset*> static T CreateFontAsset_2(BNM::IL2CPP::Il2CppObject* font) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFontAsset", 1);
					return __bnm__method__(font);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.FontAsset */
				template <typename T = UnityEngine::TextCore::Text::FontAsset*> static T CreateFontAsset_3(BNM::IL2CPP::Il2CppObject* font, int samplingPointSize, int atlasPadding, int renderMode, int atlasWidth, int atlasHeight, int atlasPopulationMode, bool enableMultiAtlasSupport) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFontAsset", 8);
					return __bnm__method__(font, samplingPointSize, atlasPadding, renderMode, atlasWidth, atlasHeight, atlasPopulationMode, enableMultiAtlasSupport);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.FontAsset */
				template <typename T = UnityEngine::TextCore::Text::FontAsset*> static T CreateFontAsset_4(BNM::IL2CPP::Il2CppObject* font, int faceIndex, int samplingPointSize, int atlasPadding, int renderMode, int atlasWidth, int atlasHeight, int atlasPopulationMode, bool enableMultiAtlasSupport) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFontAsset", 9);
					return __bnm__method__(font, faceIndex, samplingPointSize, atlasPadding, renderMode, atlasWidth, atlasHeight, atlasPopulationMode, enableMultiAtlasSupport);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.FontAsset */
				template <typename T = UnityEngine::TextCore::Text::FontAsset*> static T CreateFontAssetInstance(BNM::IL2CPP::Il2CppObject* font, int atlasPadding, int renderMode, int atlasWidth, int atlasHeight, int atlasPopulationMode, bool enableMultiAtlasSupport) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFontAssetInstance", 7);
					return __bnm__method__(font, atlasPadding, renderMode, atlasWidth, atlasHeight, atlasPopulationMode, enableMultiAtlasSupport);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDestroy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadFontAssetDefinition() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadFontAssetDefinition", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitializeDictionaryLookupTables() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeDictionaryLookupTables", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitializeGlyphLookupDictionary() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeGlyphLookupDictionary", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitializeCharacterLookupDictionary() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeCharacterLookupDictionary", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitializeGlyphPaidAdjustmentRecordsLookupDictionary() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeGlyphPaidAdjustmentRecordsLookupDictionary", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddSynthesizedCharactersAndFaceMetrics() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSynthesizedCharactersAndFaceMetrics", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddSynthesizedCharacter(BNM::Types::uint unicode, bool isFontFaceLoaded, bool addImmediately) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSynthesizedCharacter", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unicode, isFontFaceLoaded, addImmediately);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddCharacterToLookupCache(BNM::Types::uint unicode, BNM::IL2CPP::Il2CppObject* character) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCharacterToLookupCache", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unicode, character);
				}
				/* @brief Orig Type: UnityEngine.TextCore.LowLevel.FontEngineError */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T LoadFontFace() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFontFace", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SortCharacterTable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortCharacterTable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SortGlyphTable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortGlyphTable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SortFontFeatureTable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortFontFeatureTable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SortAllTables() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortAllTables", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T HasCharacter(int character) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasCharacter", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](character);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T HasCharacter_1(char character, bool searchFallbacks, bool tryAddCharacter) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasCharacter", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](character, searchFallbacks, tryAddCharacter);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T HasCharacter_Internal(BNM::Types::uint character, bool searchFallbacks, bool tryAddCharacter) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasCharacter_Internal", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](character, searchFallbacks, tryAddCharacter);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T HasCharacters(BNM::Structures::Mono::String* text, BNM::IL2CPP::Il2CppObject** missingCharacters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasCharacters", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, missingCharacters);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T HasCharacters_1(BNM::Structures::Mono::String* text, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** missingCharacters, bool searchFallbacks, bool tryAddCharacter) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasCharacters", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, missingCharacters, searchFallbacks, tryAddCharacter);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T HasCharacters_2(BNM::Structures::Mono::String* text) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasCharacters", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetCharacters(UnityEngine::TextCore::Text::FontAsset* fontAsset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharacters", 1);
					return __bnm__method__(fontAsset);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetCharactersArray(UnityEngine::TextCore::Text::FontAsset* fontAsset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharactersArray", 1);
					return __bnm__method__(fontAsset);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T GetGlyphIndex(BNM::Types::uint unicode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGlyphIndex", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unicode);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RegisterFontAssetForFontFeatureUpdate(UnityEngine::TextCore::Text::FontAsset* fontAsset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterFontAssetForFontFeatureUpdate", 1);
					return __bnm__method__(fontAsset);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T UpdateFontFeaturesForFontAssetsInQueue() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFontFeaturesForFontAssetsInQueue", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RegisterAtlasTextureForApply(BNM::IL2CPP::Il2CppObject* texture) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterAtlasTextureForApply", 1);
					return __bnm__method__(texture);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T UpdateAtlasTexturesInQueue() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAtlasTexturesInQueue", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T UpdateFontAssetInUpdateQueue() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFontAssetInUpdateQueue", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryAddCharacters(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* unicodes, bool includeFontFeatures) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryAddCharacters", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unicodes, includeFontFeatures);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryAddCharacters_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* unicodes, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** missingUnicodes, bool includeFontFeatures) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryAddCharacters", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unicodes, missingUnicodes, includeFontFeatures);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryAddCharacters_2(BNM::Structures::Mono::String* characters, bool includeFontFeatures) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryAddCharacters", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](characters, includeFontFeatures);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryAddCharacters_3(BNM::Structures::Mono::String* characters, BNM::IL2CPP::Il2CppObject** missingCharacters, bool includeFontFeatures) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryAddCharacters", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](characters, missingCharacters, includeFontFeatures);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryAddCharacterInternal(BNM::Types::uint unicode, BNM::IL2CPP::Il2CppObject** character, bool shouldGetFontFeatures) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryAddCharacterInternal", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unicode, character, shouldGetFontFeatures);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetCharacter_and_QueueRenderToTexture(BNM::Types::uint unicode, BNM::IL2CPP::Il2CppObject** character, bool shouldGetFontFeatures) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetCharacter_and_QueueRenderToTexture", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unicode, character, shouldGetFontFeatures);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TryAddGlyphsToAtlasTextures() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryAddGlyphsToAtlasTextures", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryAddGlyphsToNewAtlasTexture() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryAddGlyphsToNewAtlasTexture", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetupNewAtlasTexture() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupNewAtlasTexture", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateAtlasTexture() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAtlasTexture", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateGlyphAdjustmentRecords() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGlyphAdjustmentRecords", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateGlyphAdjustmentRecords_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* glyphIndexes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGlyphAdjustmentRecords", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](glyphIndexes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateGlyphAdjustmentRecords_2(void* /*GENERICTYPE*/ glyphIndexes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGlyphAdjustmentRecords", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](glyphIndexes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateGlyphAdjustmentRecords_3(void* /*GENERICTYPE*/ newGlyphIndexes, void* /*GENERICTYPE*/ allGlyphIndexes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGlyphAdjustmentRecords", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newGlyphIndexes, allGlyphIndexes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyListDataToArray(void* /*GENERICTYPE*/ srcList, void* dstArray) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyListDataToArray", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](srcList, dstArray);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearFontAssetData(bool setAtlasSizeToZero) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearFontAssetData", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](setAtlasSizeToZero);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearFontAssetDataInternal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearFontAssetDataInternal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateFontAssetData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFontAssetData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearFontAssetTables() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearFontAssetTables", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearAtlasTextures(bool setAtlasSizeToZero) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearAtlasTextures", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](setAtlasSizeToZero);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DestroyAtlasTextures() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyAtlasTextures", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
