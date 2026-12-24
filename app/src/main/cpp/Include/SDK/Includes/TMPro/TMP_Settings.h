#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_Settings : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_Settings", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: TMPro.TMP_Settings */
		template <typename T = TMPro::TMP_Settings*> static T s_Instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_Settings */
		static void set_s_Instance(TMPro::TMP_Settings* value) {
			static BNM::Field<TMPro::TMP_Settings*> __bnm__field__ = StaticClass().GetField("s_Instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_enableWordWrapping() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_enableWordWrapping");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_enableWordWrapping(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_enableWordWrapping");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_enableKerning() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_enableKerning");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_enableKerning(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_enableKerning");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_enableExtraPadding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_enableExtraPadding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_enableExtraPadding(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_enableExtraPadding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_enableTintAllSprites() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_enableTintAllSprites");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_enableTintAllSprites(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_enableTintAllSprites");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_enableParseEscapeCharacters() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_enableParseEscapeCharacters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_enableParseEscapeCharacters(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_enableParseEscapeCharacters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_EnableRaycastTarget() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableRaycastTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_EnableRaycastTarget(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableRaycastTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_GetFontFeaturesAtRuntime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GetFontFeaturesAtRuntime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_GetFontFeaturesAtRuntime(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_GetFontFeaturesAtRuntime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_missingGlyphCharacter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_missingGlyphCharacter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_missingGlyphCharacter(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_missingGlyphCharacter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_warningsDisabled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_warningsDisabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_warningsDisabled(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_warningsDisabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_FontAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_defaultFontAsset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_defaultFontAsset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_FontAsset */
		void set_m_defaultFontAsset(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_defaultFontAsset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_defaultFontAssetPath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_defaultFontAssetPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_defaultFontAssetPath(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_defaultFontAssetPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_defaultFontSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_defaultFontSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_defaultFontSize(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_defaultFontSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_defaultAutoSizeMinRatio() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_defaultAutoSizeMinRatio");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_defaultAutoSizeMinRatio(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_defaultAutoSizeMinRatio");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_defaultAutoSizeMaxRatio() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_defaultAutoSizeMaxRatio");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_defaultAutoSizeMaxRatio(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_defaultAutoSizeMaxRatio");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T m_defaultTextMeshProTextContainerSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_defaultTextMeshProTextContainerSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_m_defaultTextMeshProTextContainerSize(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_defaultTextMeshProTextContainerSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T m_defaultTextMeshProUITextContainerSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_defaultTextMeshProUITextContainerSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_m_defaultTextMeshProUITextContainerSize(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_defaultTextMeshProUITextContainerSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_autoSizeTextContainer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_autoSizeTextContainer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_autoSizeTextContainer(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_autoSizeTextContainer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_IsTextObjectScaleStatic() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsTextObjectScaleStatic");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_IsTextObjectScaleStatic(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsTextObjectScaleStatic");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<TMPro.TMP_FontAsset> */
		template <typename T = void* /*GENERICTYPE*/> T m_fallbackFontAssets() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fallbackFontAssets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<TMPro.TMP_FontAsset> */
		void set_m_fallbackFontAssets(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_fallbackFontAssets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_matchMaterialPreset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_matchMaterialPreset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_matchMaterialPreset(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_matchMaterialPreset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_SpriteAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_defaultSpriteAsset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_defaultSpriteAsset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_SpriteAsset */
		void set_m_defaultSpriteAsset(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_defaultSpriteAsset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_defaultSpriteAssetPath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_defaultSpriteAssetPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_defaultSpriteAssetPath(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_defaultSpriteAssetPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_enableEmojiSupport() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_enableEmojiSupport");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_enableEmojiSupport(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_enableEmojiSupport");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T m_MissingCharacterSpriteUnicode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MissingCharacterSpriteUnicode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_m_MissingCharacterSpriteUnicode(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_MissingCharacterSpriteUnicode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_defaultColorGradientPresetsPath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_defaultColorGradientPresetsPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_defaultColorGradientPresetsPath(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_defaultColorGradientPresetsPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_StyleSheet */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_defaultStyleSheet() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_defaultStyleSheet");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_StyleSheet */
		void set_m_defaultStyleSheet(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_defaultStyleSheet");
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
		/* @brief Orig Type: UnityEngine.TextAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_leadingCharacters() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_leadingCharacters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.TextAsset */
		void set_m_leadingCharacters(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_leadingCharacters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.TextAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_followingCharacters() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_followingCharacters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.TextAsset */
		void set_m_followingCharacters(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_followingCharacters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_Settings/LineBreakingTable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_linebreakingRules() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_linebreakingRules");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_Settings/LineBreakingTable */
		void set_m_linebreakingRules(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_linebreakingRules");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_UseModernHangulLineBreakingRules() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UseModernHangulLineBreakingRules");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_UseModernHangulLineBreakingRules(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UseModernHangulLineBreakingRules");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_version() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_version", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_enableWordWrapping() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableWordWrapping", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_enableKerning() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableKerning", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_enableExtraPadding() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableExtraPadding", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_enableTintAllSprites() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableTintAllSprites", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_enableParseEscapeCharacters() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableParseEscapeCharacters", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_enableRaycastTarget() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableRaycastTarget", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_getFontFeaturesAtRuntime() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_getFontFeaturesAtRuntime", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_missingGlyphCharacter() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_missingGlyphCharacter", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_missingGlyphCharacter(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_missingGlyphCharacter", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_warningsDisabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_warningsDisabled", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: TMPro.TMP_FontAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_defaultFontAsset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultFontAsset", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_defaultFontAssetPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultFontAssetPath", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_defaultFontSize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultFontSize", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_defaultTextAutoSizingMinRatio() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultTextAutoSizingMinRatio", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_defaultTextAutoSizingMaxRatio() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultTextAutoSizingMaxRatio", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T get_defaultTextMeshProTextContainerSize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultTextMeshProTextContainerSize", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T get_defaultTextMeshProUITextContainerSize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultTextMeshProUITextContainerSize", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_autoSizeTextContainer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_autoSizeTextContainer", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_isTextObjectScaleStatic() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isTextObjectScaleStatic", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_isTextObjectScaleStatic(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isTextObjectScaleStatic", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<TMPro.TMP_FontAsset> */
		template <typename T = void* /*GENERICTYPE*/> static T get_fallbackFontAssets() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fallbackFontAssets", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_matchMaterialPreset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_matchMaterialPreset", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: TMPro.TMP_SpriteAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_defaultSpriteAsset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultSpriteAsset", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_defaultSpriteAssetPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultSpriteAssetPath", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_enableEmojiSupport() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableEmojiSupport", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_enableEmojiSupport(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableEmojiSupport", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T get_missingCharacterSpriteUnicode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_missingCharacterSpriteUnicode", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_missingCharacterSpriteUnicode(BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_missingCharacterSpriteUnicode", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_defaultColorGradientPresetsPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultColorGradientPresetsPath", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: TMPro.TMP_StyleSheet */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_defaultStyleSheet() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultStyleSheet", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_styleSheetsResourcePath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_styleSheetsResourcePath", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.TextAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_leadingCharacters() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leadingCharacters", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.TextAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_followingCharacters() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_followingCharacters", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: TMPro.TMP_Settings/LineBreakingTable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_linebreakingRules() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_linebreakingRules", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_useModernHangulLineBreakingRules() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useModernHangulLineBreakingRules", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_useModernHangulLineBreakingRules(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_useModernHangulLineBreakingRules", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: TMPro.TMP_Settings */
		template <typename T = TMPro::TMP_Settings*> static T get_instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: TMPro.TMP_Settings */
		template <typename T = TMPro::TMP_Settings*> static T LoadDefaultSettings() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadDefaultSettings", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: TMPro.TMP_Settings */
		template <typename T = TMPro::TMP_Settings*> static T GetSettings() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSettings", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: TMPro.TMP_FontAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFontAsset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFontAsset", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: TMPro.TMP_SpriteAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSpriteAsset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpriteAsset", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: TMPro.TMP_StyleSheet */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetStyleSheet() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStyleSheet", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoadLinebreakingRules() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadLinebreakingRules", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Char> */
		template <typename T = void* /*GENERICTYPE*/> static T GetCharacters(BNM::IL2CPP::Il2CppObject* file) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharacters", 1);
			return __bnm__method__(file);
		}
		
	};
}
