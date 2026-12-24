#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			class TextSettings : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "TextSettings", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_Version() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Version");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_Version(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_Version");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.FontAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DefaultFontAsset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultFontAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.FontAsset */
				void set_m_DefaultFontAsset(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DefaultFontAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_DefaultFontAssetPath() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultFontAssetPath");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_DefaultFontAssetPath(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_DefaultFontAssetPath");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.FontAsset> */
				template <typename T = void* /*GENERICTYPE*/> T m_FallbackFontAssets() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FallbackFontAssets");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.FontAsset> */
				void set_m_FallbackFontAssets(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_FallbackFontAssets");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_MatchMaterialPreset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MatchMaterialPreset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_MatchMaterialPreset(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_MatchMaterialPreset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_MissingCharacterUnicode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MissingCharacterUnicode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_MissingCharacterUnicode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MissingCharacterUnicode");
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
				/* @brief Orig Type: UnityEngine.TextCore.Text.SpriteAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DefaultSpriteAsset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultSpriteAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.SpriteAsset */
				void set_m_DefaultSpriteAsset(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DefaultSpriteAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_DefaultSpriteAssetPath() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultSpriteAssetPath");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_DefaultSpriteAssetPath(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_DefaultSpriteAssetPath");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.SpriteAsset> */
				template <typename T = void* /*GENERICTYPE*/> T m_FallbackSpriteAssets() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FallbackSpriteAssets");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.SpriteAsset> */
				void set_m_FallbackSpriteAssets(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_FallbackSpriteAssets");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T m_MissingSpriteCharacterUnicode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MissingSpriteCharacterUnicode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set_m_MissingSpriteCharacterUnicode(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_MissingSpriteCharacterUnicode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextStyleSheet */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DefaultStyleSheet() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultStyleSheet");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextStyleSheet */
				void set_m_DefaultStyleSheet(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DefaultStyleSheet");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_StyleSheetsResourcePath() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StyleSheetsResourcePath");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_StyleSheetsResourcePath(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_StyleSheetsResourcePath");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_DefaultColorGradientPresetsPath() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultColorGradientPresetsPath");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_DefaultColorGradientPresetsPath(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_DefaultColorGradientPresetsPath");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.UnicodeLineBreakingRules */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_UnicodeLineBreakingRules() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UnicodeLineBreakingRules");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.UnicodeLineBreakingRules */
				void set_m_UnicodeLineBreakingRules(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_UnicodeLineBreakingRules");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_DisplayWarnings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DisplayWarnings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_DisplayWarnings(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DisplayWarnings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.TextCore.Text.FontAsset> */
				template <typename T = void* /*GENERICTYPE*/> T m_FontLookup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontLookup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.TextCore.Text.FontAsset> */
				void set_m_FontLookup(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_FontLookup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.TextSettings/FontReferenceMap> */
				template <typename T = void* /*GENERICTYPE*/> T m_FontReferences() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontReferences");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.TextSettings/FontReferenceMap> */
				void set_m_FontReferences(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_FontReferences");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_version() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_version", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_version(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_version", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.FontAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_defaultFontAsset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultFontAsset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_defaultFontAsset(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_defaultFontAsset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_defaultFontAssetPath() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultFontAssetPath", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_defaultFontAssetPath(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_defaultFontAssetPath", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.FontAsset> */
				template <typename T = void* /*GENERICTYPE*/> T get_fallbackFontAssets() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fallbackFontAssets", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_fallbackFontAssets(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fallbackFontAssets", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_matchMaterialPreset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_matchMaterialPreset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_matchMaterialPreset(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_matchMaterialPreset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_missingCharacterUnicode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_missingCharacterUnicode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_missingCharacterUnicode(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_missingCharacterUnicode", 1);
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
				/* @brief Orig Type: UnityEngine.TextCore.Text.SpriteAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_defaultSpriteAsset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultSpriteAsset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_defaultSpriteAsset(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_defaultSpriteAsset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_defaultSpriteAssetPath() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultSpriteAssetPath", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_defaultSpriteAssetPath(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_defaultSpriteAssetPath", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.SpriteAsset> */
				template <typename T = void* /*GENERICTYPE*/> T get_fallbackSpriteAssets() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fallbackSpriteAssets", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_fallbackSpriteAssets(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fallbackSpriteAssets", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T get_missingSpriteCharacterUnicode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_missingSpriteCharacterUnicode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_missingSpriteCharacterUnicode(BNM::Types::uint $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_missingSpriteCharacterUnicode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextStyleSheet */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_defaultStyleSheet() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultStyleSheet", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_defaultStyleSheet(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_defaultStyleSheet", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_styleSheetsResourcePath() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_styleSheetsResourcePath", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_styleSheetsResourcePath(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_styleSheetsResourcePath", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_defaultColorGradientPresetsPath() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultColorGradientPresetsPath", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_defaultColorGradientPresetsPath(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_defaultColorGradientPresetsPath", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.UnicodeLineBreakingRules */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_lineBreakingRules() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lineBreakingRules", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_lineBreakingRules(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lineBreakingRules", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_displayWarnings() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_displayWarnings", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_displayWarnings(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_displayWarnings", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitializeFontReferenceLookup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeFontReferenceLookup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.FontAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCachedFontAssetInternal(BNM::IL2CPP::Il2CppObject* font) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedFontAssetInternal", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](font);
				}
				
			};
		}
	}
}
