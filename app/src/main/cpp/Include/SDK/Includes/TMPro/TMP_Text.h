#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_Text : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_Text", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_text() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_text");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_text(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_text");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_IsTextBackingStringDirty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsTextBackingStringDirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_IsTextBackingStringDirty(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsTextBackingStringDirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.ITextPreprocessor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TextPreprocessor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextPreprocessor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.ITextPreprocessor */
		void set_m_TextPreprocessor(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TextPreprocessor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isRightToLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isRightToLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isRightToLeft(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isRightToLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_FontAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_fontAsset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fontAsset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_FontAsset */
		void set_m_fontAsset(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_fontAsset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_FontAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_currentFontAsset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_currentFontAsset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_FontAsset */
		void set_m_currentFontAsset(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_currentFontAsset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isSDFShader() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isSDFShader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isSDFShader(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isSDFShader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_sharedMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_sharedMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set_m_sharedMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_sharedMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_currentMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_currentMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set_m_currentMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_currentMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.MaterialReference[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T m_materialReferences() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_materialReferences");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.MaterialReference[] */
		static void set_m_materialReferences(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_materialReferences");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T m_materialReferenceIndexLookup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_materialReferenceIndexLookup");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Int32> */
		static void set_m_materialReferenceIndexLookup(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_materialReferenceIndexLookup");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_TextProcessingStack`1<TMPro.MaterialReference> */
		template <typename T = void* /*GENERICTYPE*/> static T m_materialReferenceStack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_materialReferenceStack");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_TextProcessingStack`1<TMPro.MaterialReference> */
		static void set_m_materialReferenceStack(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_materialReferenceStack");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_currentMaterialIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_currentMaterialIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_currentMaterialIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_currentMaterialIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_fontSharedMaterials() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fontSharedMaterials");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material[] */
		void set_m_fontSharedMaterials(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_fontSharedMaterials");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_fontMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fontMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set_m_fontMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_fontMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_fontMaterials() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fontMaterials");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material[] */
		void set_m_fontMaterials(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_fontMaterials");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isMaterialDirty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isMaterialDirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isMaterialDirty(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isMaterialDirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color32 */
		template <typename T = BNM::Structures::Unity::Color32> T m_fontColor32() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fontColor32");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color32 */
		void set_m_fontColor32(BNM::Structures::Unity::Color32 value) {
			static BNM::Field<BNM::Structures::Unity::Color32> __bnm__field__ = StaticClass().GetField("m_fontColor32");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T m_fontColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fontColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set_m_fontColor(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_fontColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color32 */
		template <typename T = BNM::Structures::Unity::Color32> static T s_colorWhite() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_colorWhite");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color32 */
		static void set_s_colorWhite(BNM::Structures::Unity::Color32 value) {
			static BNM::Field<BNM::Structures::Unity::Color32> __bnm__field__ = StaticClass().GetField("s_colorWhite");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color32 */
		template <typename T = BNM::Structures::Unity::Color32> T m_underlineColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_underlineColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color32 */
		void set_m_underlineColor(BNM::Structures::Unity::Color32 value) {
			static BNM::Field<BNM::Structures::Unity::Color32> __bnm__field__ = StaticClass().GetField("m_underlineColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color32 */
		template <typename T = BNM::Structures::Unity::Color32> T m_strikethroughColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_strikethroughColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color32 */
		void set_m_strikethroughColor(BNM::Structures::Unity::Color32 value) {
			static BNM::Field<BNM::Structures::Unity::Color32> __bnm__field__ = StaticClass().GetField("m_strikethroughColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_enableVertexGradient() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_enableVertexGradient");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_enableVertexGradient(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_enableVertexGradient");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.ColorMode */
		template <typename T = int> T m_colorMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_colorMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.ColorMode */
		void set_m_colorMode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_colorMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.VertexGradient */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_fontColorGradient() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fontColorGradient");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.VertexGradient */
		void set_m_fontColorGradient(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_fontColorGradient");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_ColorGradient */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_fontColorGradientPreset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fontColorGradientPreset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_ColorGradient */
		void set_m_fontColorGradientPreset(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_fontColorGradientPreset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_SpriteAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_spriteAsset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_spriteAsset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_SpriteAsset */
		void set_m_spriteAsset(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_spriteAsset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_tintAllSprites() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_tintAllSprites");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_tintAllSprites(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_tintAllSprites");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_tintSprite() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_tintSprite");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_tintSprite(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_tintSprite");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color32 */
		template <typename T = BNM::Structures::Unity::Color32> T m_spriteColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_spriteColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color32 */
		void set_m_spriteColor(BNM::Structures::Unity::Color32 value) {
			static BNM::Field<BNM::Structures::Unity::Color32> __bnm__field__ = StaticClass().GetField("m_spriteColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_StyleSheet */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_StyleSheet() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StyleSheet");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_StyleSheet */
		void set_m_StyleSheet(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_StyleSheet");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_Style */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TextStyle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextStyle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_Style */
		void set_m_TextStyle(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TextStyle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_TextStyleHashCode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextStyleHashCode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_TextStyleHashCode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_TextStyleHashCode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_overrideHtmlColors() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_overrideHtmlColors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_overrideHtmlColors(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_overrideHtmlColors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color32 */
		template <typename T = BNM::Structures::Unity::Color32> T m_faceColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_faceColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color32 */
		void set_m_faceColor(BNM::Structures::Unity::Color32 value) {
			static BNM::Field<BNM::Structures::Unity::Color32> __bnm__field__ = StaticClass().GetField("m_faceColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color32 */
		template <typename T = BNM::Structures::Unity::Color32> T m_outlineColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_outlineColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color32 */
		void set_m_outlineColor(BNM::Structures::Unity::Color32 value) {
			static BNM::Field<BNM::Structures::Unity::Color32> __bnm__field__ = StaticClass().GetField("m_outlineColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_outlineWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_outlineWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_outlineWidth(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_outlineWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_fontSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fontSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_fontSize(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_fontSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_currentFontSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_currentFontSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_currentFontSize(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_currentFontSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_fontSizeBase() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fontSizeBase");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_fontSizeBase(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_fontSizeBase");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_TextProcessingStack`1<System.Single> */
		template <typename T = void* /*GENERICTYPE*/> T m_sizeStack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_sizeStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_TextProcessingStack`1<System.Single> */
		void set_m_sizeStack(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_sizeStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.FontWeight */
		template <typename T = int> T m_fontWeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fontWeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.FontWeight */
		void set_m_fontWeight(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_fontWeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.FontWeight */
		template <typename T = int> T m_FontWeightInternal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontWeightInternal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.FontWeight */
		void set_m_FontWeightInternal(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_FontWeightInternal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_TextProcessingStack`1<TMPro.FontWeight> */
		template <typename T = void* /*GENERICTYPE*/> T m_FontWeightStack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontWeightStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_TextProcessingStack`1<TMPro.FontWeight> */
		void set_m_FontWeightStack(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_FontWeightStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_enableAutoSizing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_enableAutoSizing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_enableAutoSizing(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_enableAutoSizing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_maxFontSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_maxFontSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_maxFontSize(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_maxFontSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_minFontSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_minFontSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_minFontSize(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_minFontSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_AutoSizeIterationCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AutoSizeIterationCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_AutoSizeIterationCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_AutoSizeIterationCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_AutoSizeMaxIterationCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AutoSizeMaxIterationCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_AutoSizeMaxIterationCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_AutoSizeMaxIterationCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_IsAutoSizePointSizeSet() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsAutoSizePointSizeSet");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_IsAutoSizePointSizeSet(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsAutoSizePointSizeSet");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_fontSizeMin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fontSizeMin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_fontSizeMin(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_fontSizeMin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_fontSizeMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fontSizeMax");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_fontSizeMax(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_fontSizeMax");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.FontStyles */
		template <typename T = int> T m_fontStyle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fontStyle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.FontStyles */
		void set_m_fontStyle(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_fontStyle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.FontStyles */
		template <typename T = int> T m_FontStyleInternal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontStyleInternal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.FontStyles */
		void set_m_FontStyleInternal(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_FontStyleInternal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_FontStyleStack */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_fontStyleStack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fontStyleStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_FontStyleStack */
		void set_m_fontStyleStack(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_fontStyleStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isUsingBold() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isUsingBold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isUsingBold(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isUsingBold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.HorizontalAlignmentOptions */
		template <typename T = int> T m_HorizontalAlignment() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HorizontalAlignment");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.HorizontalAlignmentOptions */
		void set_m_HorizontalAlignment(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_HorizontalAlignment");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.VerticalAlignmentOptions */
		template <typename T = int> T m_VerticalAlignment() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VerticalAlignment");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.VerticalAlignmentOptions */
		void set_m_VerticalAlignment(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_VerticalAlignment");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TextAlignmentOptions */
		template <typename T = int> T m_textAlignment() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_textAlignment");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TextAlignmentOptions */
		void set_m_textAlignment(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_textAlignment");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.HorizontalAlignmentOptions */
		template <typename T = int> T m_lineJustification() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_lineJustification");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.HorizontalAlignmentOptions */
		void set_m_lineJustification(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_lineJustification");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_TextProcessingStack`1<TMPro.HorizontalAlignmentOptions> */
		template <typename T = void* /*GENERICTYPE*/> T m_lineJustificationStack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_lineJustificationStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_TextProcessingStack`1<TMPro.HorizontalAlignmentOptions> */
		void set_m_lineJustificationStack(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_lineJustificationStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_textContainerLocalCorners() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_textContainerLocalCorners");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3[] */
		void set_m_textContainerLocalCorners(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_textContainerLocalCorners");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_characterSpacing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_characterSpacing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_characterSpacing(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_characterSpacing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_cSpacing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_cSpacing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_cSpacing(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_cSpacing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_monoSpacing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_monoSpacing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_monoSpacing(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_monoSpacing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_wordSpacing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_wordSpacing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_wordSpacing(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_wordSpacing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_lineSpacing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_lineSpacing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_lineSpacing(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_lineSpacing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_lineSpacingDelta() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_lineSpacingDelta");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_lineSpacingDelta(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_lineSpacingDelta");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_lineHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_lineHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_lineHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_lineHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_IsDrivenLineSpacing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsDrivenLineSpacing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_IsDrivenLineSpacing(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsDrivenLineSpacing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_lineSpacingMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_lineSpacingMax");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_lineSpacingMax(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_lineSpacingMax");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_paragraphSpacing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_paragraphSpacing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_paragraphSpacing(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_paragraphSpacing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_charWidthMaxAdj() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_charWidthMaxAdj");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_charWidthMaxAdj(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_charWidthMaxAdj");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_charWidthAdjDelta() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_charWidthAdjDelta");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_charWidthAdjDelta(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_charWidthAdjDelta");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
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
		template <typename T = bool> T m_isCharacterWrappingEnabled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isCharacterWrappingEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isCharacterWrappingEnabled(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isCharacterWrappingEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isNonBreakingSpace() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isNonBreakingSpace");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isNonBreakingSpace(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isNonBreakingSpace");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isIgnoringAlignment() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isIgnoringAlignment");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isIgnoringAlignment(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isIgnoringAlignment");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_wordWrappingRatios() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_wordWrappingRatios");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_wordWrappingRatios(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_wordWrappingRatios");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TextOverflowModes */
		template <typename T = int> T m_overflowMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_overflowMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TextOverflowModes */
		void set_m_overflowMode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_overflowMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_firstOverflowCharacterIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_firstOverflowCharacterIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_firstOverflowCharacterIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_firstOverflowCharacterIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_Text */
		template <typename T = TMPro::TMP_Text*> T m_linkedTextComponent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_linkedTextComponent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_Text */
		void set_m_linkedTextComponent(TMPro::TMP_Text* value) {
			static BNM::Field<TMPro::TMP_Text*> __bnm__field__ = StaticClass().GetField("m_linkedTextComponent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_Text */
		template <typename T = TMPro::TMP_Text*> T parentLinkedComponent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("parentLinkedComponent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_Text */
		void set_parentLinkedComponent(TMPro::TMP_Text* value) {
			static BNM::Field<TMPro::TMP_Text*> __bnm__field__ = StaticClass().GetField("parentLinkedComponent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isTextTruncated() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isTextTruncated");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isTextTruncated(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isTextTruncated");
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
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_GlyphHorizontalAdvanceAdjustment() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GlyphHorizontalAdvanceAdjustment");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_GlyphHorizontalAdvanceAdjustment(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_GlyphHorizontalAdvanceAdjustment");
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
		template <typename T = bool> T checkPaddingRequired() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("checkPaddingRequired");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_checkPaddingRequired(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("checkPaddingRequired");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isRichText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isRichText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isRichText(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isRichText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_parseCtrlCharacters() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_parseCtrlCharacters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_parseCtrlCharacters(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_parseCtrlCharacters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isOverlay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isOverlay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isOverlay(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isOverlay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isOrthographic() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isOrthographic");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isOrthographic(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isOrthographic");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isCullingEnabled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isCullingEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isCullingEnabled(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isCullingEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isMaskingEnabled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isMaskingEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isMaskingEnabled(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isMaskingEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isMaskUpdateRequired() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isMaskUpdateRequired");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isMaskUpdateRequired(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isMaskUpdateRequired");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_ignoreCulling() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ignoreCulling");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_ignoreCulling(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ignoreCulling");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TextureMappingOptions */
		template <typename T = int> T m_horizontalMapping() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_horizontalMapping");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TextureMappingOptions */
		void set_m_horizontalMapping(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_horizontalMapping");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TextureMappingOptions */
		template <typename T = int> T m_verticalMapping() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_verticalMapping");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TextureMappingOptions */
		void set_m_verticalMapping(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_verticalMapping");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_uvLineOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_uvLineOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_uvLineOffset(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_uvLineOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TextRenderFlags */
		template <typename T = int> T m_renderMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_renderMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TextRenderFlags */
		void set_m_renderMode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_renderMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.VertexSortingOrder */
		template <typename T = int> T m_geometrySortingOrder() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_geometrySortingOrder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.VertexSortingOrder */
		void set_m_geometrySortingOrder(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_geometrySortingOrder");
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
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_VertexBufferAutoSizeReduction() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VertexBufferAutoSizeReduction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_VertexBufferAutoSizeReduction(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_VertexBufferAutoSizeReduction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_firstVisibleCharacter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_firstVisibleCharacter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_firstVisibleCharacter(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_firstVisibleCharacter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_maxVisibleCharacters() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_maxVisibleCharacters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_maxVisibleCharacters(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_maxVisibleCharacters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_maxVisibleWords() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_maxVisibleWords");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_maxVisibleWords(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_maxVisibleWords");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_maxVisibleLines() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_maxVisibleLines");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_maxVisibleLines(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_maxVisibleLines");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_useMaxVisibleDescender() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_useMaxVisibleDescender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_useMaxVisibleDescender(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_useMaxVisibleDescender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_pageToDisplay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pageToDisplay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_pageToDisplay(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_pageToDisplay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isNewPage() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isNewPage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isNewPage(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isNewPage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T m_margin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_margin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector4 */
		void set_m_margin(BNM::Structures::Unity::Vector4 value) {
			static BNM::Field<BNM::Structures::Unity::Vector4> __bnm__field__ = StaticClass().GetField("m_margin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_marginLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_marginLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_marginLeft(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_marginLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_marginRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_marginRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_marginRight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_marginRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_marginWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_marginWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_marginWidth(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_marginWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_marginHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_marginHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_marginHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_marginHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_width() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_width");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_width(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_width");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_TextInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_textInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_textInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_TextInfo */
		void set_m_textInfo(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_textInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_havePropertiesChanged() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_havePropertiesChanged");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_havePropertiesChanged(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_havePropertiesChanged");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isUsingLegacyAnimationComponent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isUsingLegacyAnimationComponent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isUsingLegacyAnimationComponent(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isUsingLegacyAnimationComponent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_transform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_transform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_m_transform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_transform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RectTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_rectTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_rectTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RectTransform */
		void set_m_rectTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_rectTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T m_PreviousRectTransformSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PreviousRectTransformSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_m_PreviousRectTransformSize(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_PreviousRectTransformSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T m_PreviousPivotPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PreviousPivotPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_m_PreviousPivotPosition(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_PreviousPivotPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $autoSizeTextContainer$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$autoSizeTextContainer$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$autoSizeTextContainer$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$autoSizeTextContainer$");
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
		/* @brief Orig Type: UnityEngine.Mesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_mesh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_mesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Mesh */
		void set_m_mesh(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_mesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isVolumetricText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isVolumetricText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isVolumetricText(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isVolumetricText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`3<System.Int32,System.String,TMPro.TMP_FontAsset> */
		template <typename T = void* /*GENERICTYPE*/> static T OnFontAssetRequest() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnFontAssetRequest");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`3<System.Int32,System.String,TMPro.TMP_FontAsset> */
		static void set_OnFontAssetRequest(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnFontAssetRequest");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`3<System.Int32,System.String,TMPro.TMP_SpriteAsset> */
		template <typename T = void* /*GENERICTYPE*/> static T OnSpriteAssetRequest() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnSpriteAssetRequest");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`3<System.Int32,System.String,TMPro.TMP_SpriteAsset> */
		static void set_OnSpriteAssetRequest(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnSpriteAssetRequest");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<TMPro.TMP_TextInfo> */
		template <typename T = void* /*GENERICTYPE*/> T OnPreRenderText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnPreRenderText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<TMPro.TMP_TextInfo> */
		void set_OnPreRenderText(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnPreRenderText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_SpriteAnimator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_spriteAnimator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_spriteAnimator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_SpriteAnimator */
		void set_m_spriteAnimator(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_spriteAnimator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_flexibleHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_flexibleHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_flexibleHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_flexibleHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_flexibleWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_flexibleWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_flexibleWidth(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_flexibleWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_minWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_minWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_minWidth(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_minWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_minHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_minHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_minHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_minHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_maxWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_maxWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_maxWidth(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_maxWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_maxHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_maxHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_maxHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_maxHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.LayoutElement */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LayoutElement() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LayoutElement");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.LayoutElement */
		void set_m_LayoutElement(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LayoutElement");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_preferredWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_preferredWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_preferredWidth(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_preferredWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_renderedWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_renderedWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_renderedWidth(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_renderedWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isPreferredWidthDirty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isPreferredWidthDirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isPreferredWidthDirty(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isPreferredWidthDirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_preferredHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_preferredHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_preferredHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_preferredHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_renderedHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_renderedHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_renderedHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_renderedHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isPreferredHeightDirty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isPreferredHeightDirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isPreferredHeightDirty(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isPreferredHeightDirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isCalculatingPreferredValues() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isCalculatingPreferredValues");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isCalculatingPreferredValues(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isCalculatingPreferredValues");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_layoutPriority() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_layoutPriority");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_layoutPriority(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_layoutPriority");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isLayoutDirty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isLayoutDirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isLayoutDirty(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isLayoutDirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isAwake() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isAwake");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isAwake(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isAwake");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isWaitingOnResourceLoad() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isWaitingOnResourceLoad");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isWaitingOnResourceLoad(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isWaitingOnResourceLoad");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_Text/TextInputSources */
		template <typename T = int> T m_inputSource() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_inputSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_Text/TextInputSources */
		void set_m_inputSource(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_inputSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_fontScaleMultiplier() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fontScaleMultiplier");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_fontScaleMultiplier(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_fontScaleMultiplier");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T m_htmlTag() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_htmlTag");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char[] */
		static void set_m_htmlTag(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_htmlTag");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.RichTextTagAttribute[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T m_xmlAttribute() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_xmlAttribute");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.RichTextTagAttribute[] */
		static void set_m_xmlAttribute(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_xmlAttribute");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T m_attributeParameterValues() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_attributeParameterValues");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single[] */
		static void set_m_attributeParameterValues(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_attributeParameterValues");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T tag_LineIndent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tag_LineIndent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_tag_LineIndent(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("tag_LineIndent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T tag_Indent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tag_Indent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_tag_Indent(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("tag_Indent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_TextProcessingStack`1<System.Single> */
		template <typename T = void* /*GENERICTYPE*/> T m_indentStack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_indentStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_TextProcessingStack`1<System.Single> */
		void set_m_indentStack(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_indentStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T tag_NoParsing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tag_NoParsing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_tag_NoParsing(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("tag_NoParsing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isParsingText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isParsingText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isParsingText(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isParsingText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Matrix4x4 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FXMatrix() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FXMatrix");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Matrix4x4 */
		void set_m_FXMatrix(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FXMatrix");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isFXMatrixSet() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isFXMatrixSet");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isFXMatrixSet(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isFXMatrixSet");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_Text/UnicodeChar[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_TextProcessingArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextProcessingArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_Text/UnicodeChar[] */
		void set_m_TextProcessingArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_TextProcessingArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_InternalTextProcessingArraySize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InternalTextProcessingArraySize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_InternalTextProcessingArraySize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_InternalTextProcessingArraySize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_CharacterInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_internalCharacterInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_internalCharacterInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_CharacterInfo[] */
		void set_m_internalCharacterInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_internalCharacterInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_totalCharacterCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_totalCharacterCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_totalCharacterCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_totalCharacterCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.WordWrapState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T m_SavedWordWrapState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SavedWordWrapState");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.WordWrapState */
		static void set_m_SavedWordWrapState(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SavedWordWrapState");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.WordWrapState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T m_SavedLineState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SavedLineState");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.WordWrapState */
		static void set_m_SavedLineState(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SavedLineState");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.WordWrapState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T m_SavedEllipsisState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SavedEllipsisState");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.WordWrapState */
		static void set_m_SavedEllipsisState(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SavedEllipsisState");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.WordWrapState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T m_SavedLastValidState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SavedLastValidState");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.WordWrapState */
		static void set_m_SavedLastValidState(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SavedLastValidState");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.WordWrapState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T m_SavedSoftLineBreakState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SavedSoftLineBreakState");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.WordWrapState */
		static void set_m_SavedSoftLineBreakState(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SavedSoftLineBreakState");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_TextProcessingStack`1<TMPro.WordWrapState> */
		template <typename T = void* /*GENERICTYPE*/> static T m_EllipsisInsertionCandidateStack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EllipsisInsertionCandidateStack");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_TextProcessingStack`1<TMPro.WordWrapState> */
		static void set_m_EllipsisInsertionCandidateStack(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_EllipsisInsertionCandidateStack");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_characterCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_characterCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_characterCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_characterCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_firstCharacterOfLine() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_firstCharacterOfLine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_firstCharacterOfLine(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_firstCharacterOfLine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_firstVisibleCharacterOfLine() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_firstVisibleCharacterOfLine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_firstVisibleCharacterOfLine(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_firstVisibleCharacterOfLine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_lastCharacterOfLine() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_lastCharacterOfLine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_lastCharacterOfLine(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_lastCharacterOfLine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_lastVisibleCharacterOfLine() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_lastVisibleCharacterOfLine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_lastVisibleCharacterOfLine(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_lastVisibleCharacterOfLine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_lineNumber() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_lineNumber");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_lineNumber(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_lineNumber");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_lineVisibleCharacterCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_lineVisibleCharacterCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_lineVisibleCharacterCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_lineVisibleCharacterCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_pageNumber() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pageNumber");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_pageNumber(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_pageNumber");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_PageAscender() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PageAscender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_PageAscender(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PageAscender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_maxTextAscender() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_maxTextAscender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_maxTextAscender(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_maxTextAscender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_maxCapHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_maxCapHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_maxCapHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_maxCapHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_ElementAscender() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ElementAscender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_ElementAscender(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ElementAscender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_ElementDescender() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ElementDescender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_ElementDescender(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ElementDescender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_maxLineAscender() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_maxLineAscender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_maxLineAscender(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_maxLineAscender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_maxLineDescender() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_maxLineDescender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_maxLineDescender(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_maxLineDescender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_startOfLineAscender() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_startOfLineAscender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_startOfLineAscender(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_startOfLineAscender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_startOfLineDescender() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_startOfLineDescender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_startOfLineDescender(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_startOfLineDescender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_lineOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_lineOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_lineOffset(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_lineOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.Extents */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_meshExtents() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_meshExtents");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.Extents */
		void set_m_meshExtents(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_meshExtents");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color32 */
		template <typename T = BNM::Structures::Unity::Color32> T m_htmlColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_htmlColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color32 */
		void set_m_htmlColor(BNM::Structures::Unity::Color32 value) {
			static BNM::Field<BNM::Structures::Unity::Color32> __bnm__field__ = StaticClass().GetField("m_htmlColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32> */
		template <typename T = void* /*GENERICTYPE*/> T m_colorStack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_colorStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32> */
		void set_m_colorStack(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_colorStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32> */
		template <typename T = void* /*GENERICTYPE*/> T m_underlineColorStack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_underlineColorStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32> */
		void set_m_underlineColorStack(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_underlineColorStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32> */
		template <typename T = void* /*GENERICTYPE*/> T m_strikethroughColorStack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_strikethroughColorStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32> */
		void set_m_strikethroughColorStack(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_strikethroughColorStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_TextProcessingStack`1<TMPro.HighlightState> */
		template <typename T = void* /*GENERICTYPE*/> T m_HighlightStateStack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HighlightStateStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_TextProcessingStack`1<TMPro.HighlightState> */
		void set_m_HighlightStateStack(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_HighlightStateStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_ColorGradient */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_colorGradientPreset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_colorGradientPreset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_ColorGradient */
		void set_m_colorGradientPreset(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_colorGradientPreset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_TextProcessingStack`1<TMPro.TMP_ColorGradient> */
		template <typename T = void* /*GENERICTYPE*/> T m_colorGradientStack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_colorGradientStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_TextProcessingStack`1<TMPro.TMP_ColorGradient> */
		void set_m_colorGradientStack(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_colorGradientStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_colorGradientPresetIsTinted() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_colorGradientPresetIsTinted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_colorGradientPresetIsTinted(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_colorGradientPresetIsTinted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_tabSpacing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_tabSpacing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_tabSpacing(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_tabSpacing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_spacing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_spacing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_spacing(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_spacing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_TextProcessingStack`1<System.Int32>[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_TextStyleStacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextStyleStacks");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_TextProcessingStack`1<System.Int32>[] */
		void set_m_TextStyleStacks(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_TextStyleStacks");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_TextStyleStackDepth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextStyleStackDepth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_TextStyleStackDepth(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_TextStyleStackDepth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_TextProcessingStack`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T m_ItalicAngleStack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ItalicAngleStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_TextProcessingStack`1<System.Int32> */
		void set_m_ItalicAngleStack(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ItalicAngleStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_ItalicAngle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ItalicAngle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_ItalicAngle(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ItalicAngle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_TextProcessingStack`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T m_actionStack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_actionStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_TextProcessingStack`1<System.Int32> */
		void set_m_actionStack(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_actionStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_padding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_padding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_padding(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_padding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_baselineOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_baselineOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_baselineOffset(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_baselineOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_TextProcessingStack`1<System.Single> */
		template <typename T = void* /*GENERICTYPE*/> T m_baselineOffsetStack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_baselineOffsetStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_TextProcessingStack`1<System.Single> */
		void set_m_baselineOffsetStack(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_baselineOffsetStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_xAdvance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_xAdvance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_xAdvance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_xAdvance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_TextElementType */
		template <typename T = int> T m_textElementType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_textElementType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_TextElementType */
		void set_m_textElementType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_textElementType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_TextElement */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_cached_TextElement() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_cached_TextElement");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_TextElement */
		void set_m_cached_TextElement(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_cached_TextElement");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_Text/SpecialCharacter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Ellipsis() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Ellipsis");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_Text/SpecialCharacter */
		void set_m_Ellipsis(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Ellipsis");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_Text/SpecialCharacter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Underline() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Underline");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_Text/SpecialCharacter */
		void set_m_Underline(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Underline");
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
		/* @brief Orig Type: TMPro.TMP_SpriteAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_currentSpriteAsset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_currentSpriteAsset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_SpriteAsset */
		void set_m_currentSpriteAsset(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_currentSpriteAsset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_spriteCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_spriteCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_spriteCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_spriteCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_spriteIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_spriteIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_spriteIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_spriteIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_spriteAnimationID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_spriteAnimationID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_spriteAnimationID(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_spriteAnimationID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_ParseTextMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ParseTextMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_ParseTextMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_ParseTextMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_InsertNewLineMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_InsertNewLineMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_InsertNewLineMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_InsertNewLineMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_ignoreActiveState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ignoreActiveState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_ignoreActiveState(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ignoreActiveState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_Text/TextBackingContainer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TextBackingArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextBackingArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_Text/TextBackingContainer */
		void set_m_TextBackingArray(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TextBackingArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Decimal[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T k_Power() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_Power");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Decimal[] */
		void set_k_Power(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("k_Power");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T k_LargePositiveVector2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_LargePositiveVector2");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		static void set_k_LargePositiveVector2(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("k_LargePositiveVector2");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T k_LargeNegativeVector2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_LargeNegativeVector2");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		static void set_k_LargeNegativeVector2(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("k_LargeNegativeVector2");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T k_LargePositiveFloat() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_LargePositiveFloat");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_k_LargePositiveFloat(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_LargePositiveFloat");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T k_LargeNegativeFloat() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_LargeNegativeFloat");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_k_LargeNegativeFloat(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_LargeNegativeFloat");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_LargePositiveInt() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_LargePositiveInt");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_LargePositiveInt(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_LargePositiveInt");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_LargeNegativeInt() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_LargeNegativeInt");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_LargeNegativeInt(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_LargeNegativeInt");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_text() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_text", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_text(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_text", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.ITextPreprocessor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_textPreprocessor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_textPreprocessor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_textPreprocessor(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_textPreprocessor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isRightToLeftText() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isRightToLeftText", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_isRightToLeftText(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isRightToLeftText", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.TMP_FontAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_font() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_font", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_font(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_font", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_fontSharedMaterial() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fontSharedMaterial", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_fontSharedMaterial(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fontSharedMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Material[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_fontSharedMaterials() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fontSharedMaterials", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_fontSharedMaterials(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fontSharedMaterials", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_fontMaterial() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fontMaterial", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_fontMaterial(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fontMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Material[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_fontMaterials() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fontMaterials", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_fontMaterials(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fontMaterials", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T get_color() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_color", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_color(BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_color", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_alpha() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_alpha", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_alpha(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_alpha", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_enableVertexGradient() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableVertexGradient", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_enableVertexGradient(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableVertexGradient", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.VertexGradient */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_colorGradient() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_colorGradient", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_colorGradient(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_colorGradient", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.TMP_ColorGradient */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_colorGradientPreset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_colorGradientPreset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_colorGradientPreset(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_colorGradientPreset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.TMP_SpriteAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_spriteAsset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_spriteAsset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_spriteAsset(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_spriteAsset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_tintAllSprites() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tintAllSprites", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_tintAllSprites(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_tintAllSprites", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.TMP_StyleSheet */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_styleSheet() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_styleSheet", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_styleSheet(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_styleSheet", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.TMP_Style */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_textStyle() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_textStyle", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_textStyle(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_textStyle", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_overrideColorTags() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_overrideColorTags", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_overrideColorTags(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_overrideColorTags", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Color32 */
		template <typename T = BNM::Structures::Unity::Color32> T get_faceColor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_faceColor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_faceColor(BNM::Structures::Unity::Color32 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_faceColor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Color32 */
		template <typename T = BNM::Structures::Unity::Color32> T get_outlineColor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_outlineColor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_outlineColor(BNM::Structures::Unity::Color32 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_outlineColor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_outlineWidth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_outlineWidth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_outlineWidth(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_outlineWidth", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_fontSize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fontSize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_fontSize(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fontSize", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.FontWeight */
		template <typename T = int> T get_fontWeight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fontWeight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_fontWeight(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fontWeight", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_pixelsPerUnit() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pixelsPerUnit", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_enableAutoSizing() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableAutoSizing", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_enableAutoSizing(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableAutoSizing", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_fontSizeMin() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fontSizeMin", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_fontSizeMin(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fontSizeMin", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_fontSizeMax() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fontSizeMax", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_fontSizeMax(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fontSizeMax", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.FontStyles */
		template <typename T = int> T get_fontStyle() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fontStyle", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_fontStyle(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fontStyle", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isUsingBold() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isUsingBold", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: TMPro.HorizontalAlignmentOptions */
		template <typename T = int> T get_horizontalAlignment() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_horizontalAlignment", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_horizontalAlignment(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontalAlignment", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.VerticalAlignmentOptions */
		template <typename T = int> T get_verticalAlignment() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_verticalAlignment", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_verticalAlignment(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_verticalAlignment", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.TextAlignmentOptions */
		template <typename T = int> T get_alignment() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_alignment", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_alignment(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_alignment", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_characterSpacing() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_characterSpacing", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_characterSpacing(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_characterSpacing", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_wordSpacing() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_wordSpacing", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_wordSpacing(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_wordSpacing", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_lineSpacing() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lineSpacing", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_lineSpacing(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lineSpacing", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_lineSpacingAdjustment() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lineSpacingAdjustment", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_lineSpacingAdjustment(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lineSpacingAdjustment", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_paragraphSpacing() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_paragraphSpacing", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_paragraphSpacing(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_paragraphSpacing", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_characterWidthAdjustment() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_characterWidthAdjustment", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_characterWidthAdjustment(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_characterWidthAdjustment", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_enableWordWrapping() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableWordWrapping", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_enableWordWrapping(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableWordWrapping", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_wordWrappingRatios() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_wordWrappingRatios", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_wordWrappingRatios(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_wordWrappingRatios", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.TextOverflowModes */
		template <typename T = int> T get_overflowMode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_overflowMode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_overflowMode(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_overflowMode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isTextOverflowing() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isTextOverflowing", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_firstOverflowCharacterIndex() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_firstOverflowCharacterIndex", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: TMPro.TMP_Text */
		template <typename T = TMPro::TMP_Text*> T get_linkedTextComponent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_linkedTextComponent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_linkedTextComponent(TMPro::TMP_Text* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_linkedTextComponent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isTextTruncated() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isTextTruncated", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_enableKerning() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableKerning", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_enableKerning(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableKerning", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_extraPadding() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_extraPadding", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_extraPadding(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_extraPadding", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_richText() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_richText", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_richText(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_richText", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_parseCtrlCharacters() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_parseCtrlCharacters", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_parseCtrlCharacters(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_parseCtrlCharacters", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isOverlay() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isOverlay", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_isOverlay(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isOverlay", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isOrthographic() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isOrthographic", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_isOrthographic(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isOrthographic", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_enableCulling() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableCulling", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_enableCulling(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableCulling", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_ignoreVisibility() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ignoreVisibility", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_ignoreVisibility(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ignoreVisibility", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.TextureMappingOptions */
		template <typename T = int> T get_horizontalMapping() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_horizontalMapping", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_horizontalMapping(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontalMapping", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.TextureMappingOptions */
		template <typename T = int> T get_verticalMapping() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_verticalMapping", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_verticalMapping(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_verticalMapping", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_mappingUvLineOffset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mappingUvLineOffset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_mappingUvLineOffset(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mappingUvLineOffset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.TextRenderFlags */
		template <typename T = int> T get_renderMode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_renderMode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_renderMode(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_renderMode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.VertexSortingOrder */
		template <typename T = int> T get_geometrySortingOrder() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_geometrySortingOrder", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_geometrySortingOrder(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_geometrySortingOrder", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isTextObjectScaleStatic() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isTextObjectScaleStatic", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_isTextObjectScaleStatic(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isTextObjectScaleStatic", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_vertexBufferAutoSizeReduction() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_vertexBufferAutoSizeReduction", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_vertexBufferAutoSizeReduction(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_vertexBufferAutoSizeReduction", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_firstVisibleCharacter() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_firstVisibleCharacter", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_firstVisibleCharacter(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_firstVisibleCharacter", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_maxVisibleCharacters() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxVisibleCharacters", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_maxVisibleCharacters(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxVisibleCharacters", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_maxVisibleWords() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxVisibleWords", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_maxVisibleWords(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxVisibleWords", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_maxVisibleLines() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxVisibleLines", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_maxVisibleLines(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxVisibleLines", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_useMaxVisibleDescender() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useMaxVisibleDescender", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_useMaxVisibleDescender(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_useMaxVisibleDescender", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_pageToDisplay() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pageToDisplay", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_pageToDisplay(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pageToDisplay", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T get_margin() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_margin", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_margin(BNM::Structures::Unity::Vector4 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_margin", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.TMP_TextInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_textInfo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_textInfo", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_havePropertiesChanged() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_havePropertiesChanged", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_havePropertiesChanged(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_havePropertiesChanged", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isUsingLegacyAnimationComponent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isUsingLegacyAnimationComponent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_isUsingLegacyAnimationComponent(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isUsingLegacyAnimationComponent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_transform() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_transform", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.RectTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rectTransform() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rectTransform", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_autoSizeTextContainer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_autoSizeTextContainer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_autoSizeTextContainer(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_autoSizeTextContainer", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Mesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_mesh() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mesh", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isVolumetricText() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isVolumetricText", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_isVolumetricText(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isVolumetricText", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Bounds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_bounds() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bounds", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Bounds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_textBounds() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_textBounds", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T add_OnFontAssetRequest(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnFontAssetRequest", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T remove_OnFontAssetRequest(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnFontAssetRequest", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T add_OnSpriteAssetRequest(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnSpriteAssetRequest", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T remove_OnSpriteAssetRequest(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnSpriteAssetRequest", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_OnPreRenderText(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnPreRenderText", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_OnPreRenderText(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnPreRenderText", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.TMP_SpriteAnimator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_spriteAnimator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_spriteAnimator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_flexibleHeight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flexibleHeight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_flexibleWidth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flexibleWidth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_minWidth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minWidth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_minHeight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minHeight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_maxWidth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxWidth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_maxHeight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxHeight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.UI.LayoutElement */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_layoutElement() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_layoutElement", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_preferredWidth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_preferredWidth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_preferredHeight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_preferredHeight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_renderedWidth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_renderedWidth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_renderedHeight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_renderedHeight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_layoutPriority() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_layoutPriority", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LoadFontAsset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFontAsset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetSharedMaterial(BNM::IL2CPP::Il2CppObject* mat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSharedMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mat);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMaterial(BNM::IL2CPP::Il2CppObject* mat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mat);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetFontBaseMaterial(BNM::IL2CPP::Il2CppObject* mat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFontBaseMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mat);
		}
		/* @brief Orig Type: UnityEngine.Material[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetSharedMaterials() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSharedMaterials", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetSharedMaterials(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* materials) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSharedMaterials", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](materials);
		}
		/* @brief Orig Type: UnityEngine.Material[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetMaterials(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* mats) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaterials", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mats);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateMaterialInstance(BNM::IL2CPP::Il2CppObject* source) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMaterialInstance", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVertexColorGradient(BNM::IL2CPP::Il2CppObject* gradient) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVertexColorGradient", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gradient);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTextSortingOrder(int order) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTextSortingOrder", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](order);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTextSortingOrder_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* order) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTextSortingOrder", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](order);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetFaceColor(BNM::Structures::Unity::Color32 color) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFaceColor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](color);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetOutlineColor(BNM::Structures::Unity::Color32 color) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOutlineColor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](color);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetOutlineThickness(float thickness) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOutlineThickness", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thickness);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetShaderDepth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetShaderDepth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetCulling() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCulling", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateCulling() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCulling", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetPaddingForMaterial() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPaddingForMaterial", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetPaddingForMaterial_1(BNM::IL2CPP::Il2CppObject* mat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPaddingForMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mat);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetTextContainerLocalCorners() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextContainerLocalCorners", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ForceMeshUpdate(bool ignoreActiveState, bool forceTextReparsing) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceMeshUpdate", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ignoreActiveState, forceTextReparsing);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateGeometry(BNM::IL2CPP::Il2CppObject* mesh, int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGeometry", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mesh, index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateVertexData(int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVertexData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateVertexData_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVertexData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVertices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVertices", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertices);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateMeshPadding() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMeshPadding", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CrossFadeColor(BNM::Structures::Unity::Color targetColor, float duration, bool ignoreTimeScale, bool useAlpha) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CrossFadeColor", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetColor, duration, ignoreTimeScale, useAlpha);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CrossFadeAlpha(float alpha, float duration, bool ignoreTimeScale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CrossFadeAlpha", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](alpha, duration, ignoreTimeScale);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalCrossFadeColor(BNM::Structures::Unity::Color targetColor, float duration, bool ignoreTimeScale, bool useAlpha) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalCrossFadeColor", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetColor, duration, ignoreTimeScale, useAlpha);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalCrossFadeAlpha(float alpha, float duration, bool ignoreTimeScale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalCrossFadeAlpha", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](alpha, duration, ignoreTimeScale);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ParseInputText() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseInputText", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PopulateTextBackingArray(BNM::Structures::Mono::String* sourceText) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateTextBackingArray", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PopulateTextBackingArray_1(BNM::Structures::Mono::String* sourceText, int start, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateTextBackingArray", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText, start, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PopulateTextBackingArray_2(BNM::IL2CPP::Il2CppObject* sourceText, int start, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateTextBackingArray", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText, start, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PopulateTextBackingArray_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* sourceText, int start, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateTextBackingArray", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText, start, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PopulateTextProcessingArray() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateTextProcessingArray", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTextInternal(BNM::Structures::Mono::String* sourceText) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTextInternal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetText(BNM::Structures::Mono::String* sourceText, bool syncTextInputBox) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetText", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText, syncTextInputBox);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetText_1(BNM::Structures::Mono::String* sourceText, float arg0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetText", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText, arg0);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetText_2(BNM::Structures::Mono::String* sourceText, float arg0, float arg1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetText", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText, arg0, arg1);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetText_3(BNM::Structures::Mono::String* sourceText, float arg0, float arg1, float arg2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetText", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText, arg0, arg1, arg2);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetText_4(BNM::Structures::Mono::String* sourceText, float arg0, float arg1, float arg2, float arg3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetText", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText, arg0, arg1, arg2, arg3);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetText_5(BNM::Structures::Mono::String* sourceText, float arg0, float arg1, float arg2, float arg3, float arg4) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetText", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText, arg0, arg1, arg2, arg3, arg4);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetText_6(BNM::Structures::Mono::String* sourceText, float arg0, float arg1, float arg2, float arg3, float arg4, float arg5) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetText", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText, arg0, arg1, arg2, arg3, arg4, arg5);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetText_7(BNM::Structures::Mono::String* sourceText, float arg0, float arg1, float arg2, float arg3, float arg4, float arg5, float arg6) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetText", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText, arg0, arg1, arg2, arg3, arg4, arg5, arg6);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetText_8(BNM::Structures::Mono::String* sourceText, float arg0, float arg1, float arg2, float arg3, float arg4, float arg5, float arg6, float arg7) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetText", 9);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText, arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetText_9(BNM::IL2CPP::Il2CppObject* sourceText) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetText", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetText_10(BNM::IL2CPP::Il2CppObject* sourceText, int start, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetText", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText, start, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetText_11(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* sourceText) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetText", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetText_12(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* sourceText, int start, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetText", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText, start, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetCharArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* sourceText) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCharArray", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetCharArray_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* sourceText, int start, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCharArray", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText, start, length);
		}
		/* @brief Orig Type: TMPro.TMP_Style */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetStyle(int hashCode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStyle", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hashCode);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ReplaceOpeningStyleTag(BNM::IL2CPP::Il2CppObject* sourceText, int srcIndex, BNM::IL2CPP::Il2CppObject** srcOffset, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* charBuffer, BNM::IL2CPP::Il2CppObject* writeIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplaceOpeningStyleTag", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText, srcIndex, srcOffset, charBuffer, writeIndex);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ReplaceOpeningStyleTag_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* sourceText, int srcIndex, BNM::IL2CPP::Il2CppObject** srcOffset, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* charBuffer, BNM::IL2CPP::Il2CppObject* writeIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplaceOpeningStyleTag", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText, srcIndex, srcOffset, charBuffer, writeIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReplaceClosingStyleTag(BNM::IL2CPP::Il2CppObject* sourceText, int srcIndex, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* charBuffer, BNM::IL2CPP::Il2CppObject* writeIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplaceClosingStyleTag", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText, srcIndex, charBuffer, writeIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReplaceClosingStyleTag_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* sourceText, int srcIndex, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* charBuffer, BNM::IL2CPP::Il2CppObject* writeIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplaceClosingStyleTag", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceText, srcIndex, charBuffer, writeIndex);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InsertOpeningStyleTag(BNM::IL2CPP::Il2CppObject* style, int srcIndex, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* charBuffer, BNM::IL2CPP::Il2CppObject* writeIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertOpeningStyleTag", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](style, srcIndex, charBuffer, writeIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InsertClosingStyleTag(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* charBuffer, BNM::IL2CPP::Il2CppObject* writeIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertClosingStyleTag", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](charBuffer, writeIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetMarkupTagHashCode(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tagDefinition, int readIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMarkupTagHashCode", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tagDefinition, readIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetMarkupTagHashCode_1(BNM::IL2CPP::Il2CppObject* tagDefinition, int readIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMarkupTagHashCode", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tagDefinition, readIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetStyleHashCode(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* text, int index, BNM::IL2CPP::Il2CppObject** closeIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStyleHashCode", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, index, closeIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetStyleHashCode_1(BNM::IL2CPP::Il2CppObject* text, int index, BNM::IL2CPP::Il2CppObject** closeIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStyleHashCode", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, index, closeIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResizeInternalArray(void* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResizeInternalArray", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResizeInternalArray_1(void* array, int size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResizeInternalArray", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, size);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddFloatToInternalTextBackingArray(float $value, int padding, int precision, BNM::IL2CPP::Il2CppObject* writeIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFloatToInternalTextBackingArray", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, padding, precision, writeIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddIntegerToInternalTextBackingArray(double number, int padding, BNM::IL2CPP::Il2CppObject* writeIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddIntegerToInternalTextBackingArray", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](number, padding, writeIndex);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T InternalTextBackingArrayToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalTextBackingArrayToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T SetArraySizes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* unicodeChars) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetArraySizes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unicodeChars);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T GetPreferredValues() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreferredValues", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T GetPreferredValues_1(float width, float height) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreferredValues", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](width, height);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T GetPreferredValues_2(BNM::Structures::Mono::String* text) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreferredValues", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T GetPreferredValues_3(BNM::Structures::Mono::String* text, float width, float height) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreferredValues", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, width, height);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetPreferredWidth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreferredWidth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetPreferredWidth_1(BNM::Structures::Unity::Vector2 margin) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreferredWidth", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](margin);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetPreferredHeight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreferredHeight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetPreferredHeight_1(BNM::Structures::Unity::Vector2 margin) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreferredHeight", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](margin);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T GetRenderedValues() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRenderedValues", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T GetRenderedValues_1(bool onlyVisibleCharacters) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRenderedValues", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](onlyVisibleCharacters);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetRenderedWidth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRenderedWidth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetRenderedWidth_1(bool onlyVisibleCharacters) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRenderedWidth", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](onlyVisibleCharacters);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetRenderedHeight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRenderedHeight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetRenderedHeight_1(bool onlyVisibleCharacters) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRenderedHeight", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](onlyVisibleCharacters);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T CalculatePreferredValues(BNM::IL2CPP::Il2CppObject* fontSize, BNM::Structures::Unity::Vector2 marginSize, bool isTextAutoSizingEnabled, bool isWordWrappingEnabled) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculatePreferredValues", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fontSize, marginSize, isTextAutoSizingEnabled, isWordWrappingEnabled);
		}
		/* @brief Orig Type: UnityEngine.Bounds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCompoundBounds() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCompoundBounds", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T GetCanvasSpaceClippingRect() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCanvasSpaceClippingRect", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Bounds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTextBounds() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextBounds", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Bounds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTextBounds_1(bool onlyVisibleCharacters) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextBounds", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](onlyVisibleCharacters);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AdjustLineOffset(int startIndex, int endIndex, float offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustLineOffset", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startIndex, endIndex, offset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResizeLineExtents(int size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResizeLineExtents", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size);
		}
		/* @brief Orig Type: TMPro.TMP_TextInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTextInfo(BNM::Structures::Mono::String* text) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextInfo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ComputeMarginSize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeMarginSize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InsertNewLine(int i, float baseScale, float currentElementScale, float currentEmScale, float glyphAdjustment, float boldSpacingAdjustment, float characterSpacingAdjustment, float width, float lineGap, BNM::IL2CPP::Il2CppObject* isMaxVisibleDescenderSet, BNM::IL2CPP::Il2CppObject* maxVisibleDescender) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertNewLine", 11);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i, baseScale, currentElementScale, currentEmScale, glyphAdjustment, boldSpacingAdjustment, characterSpacingAdjustment, width, lineGap, isMaxVisibleDescenderSet, maxVisibleDescender);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SaveWordWrappingState(BNM::IL2CPP::Il2CppObject* state, int index, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveWordWrappingState", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state, index, count);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T RestoreWordWrappingState(BNM::IL2CPP::Il2CppObject* state) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RestoreWordWrappingState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SaveGlyphVertexInfo(float padding, float style_padding, BNM::Structures::Unity::Color32 vertexColor) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveGlyphVertexInfo", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](padding, style_padding, vertexColor);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SaveSpriteVertexInfo(BNM::Structures::Unity::Color32 vertexColor) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveSpriteVertexInfo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertexColor);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FillCharacterVertexBuffers(int i, int index_X4) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillCharacterVertexBuffers", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i, index_X4);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FillCharacterVertexBuffers_1(int i, int index_X4, bool isVolumetric) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillCharacterVertexBuffers", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i, index_X4, isVolumetric);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FillSpriteVertexBuffers(int i, int index_X4) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillSpriteVertexBuffers", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i, index_X4);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DrawUnderlineMesh(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject* index, float startScale, float endScale, float maxScale, float sdfScale, BNM::Structures::Unity::Color32 underlineColor) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawUnderlineMesh", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end, index, startScale, endScale, maxScale, sdfScale, underlineColor);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DrawTextHighlight(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject* index, BNM::Structures::Unity::Color32 highlightColor) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawTextHighlight", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end, index, highlightColor);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LoadDefaultSettings() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadDefaultSettings", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetSpecialCharacters(BNM::IL2CPP::Il2CppObject* fontAsset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpecialCharacters", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fontAsset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetEllipsisSpecialCharacter(BNM::IL2CPP::Il2CppObject* fontAsset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEllipsisSpecialCharacter", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fontAsset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetUnderlineSpecialCharacter(BNM::IL2CPP::Il2CppObject* fontAsset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnderlineSpecialCharacter", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fontAsset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReplaceTagWithCharacter(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int insertionIndex, int tagLength, char c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplaceTagWithCharacter", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, insertionIndex, tagLength, c);
		}
		/* @brief Orig Type: TMPro.TMP_FontAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetFontAssetForWeight(int fontWeight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFontAssetForWeight", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fontWeight);
		}
		/* @brief Orig Type: TMPro.TMP_TextElement */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTextElement(BNM::Types::uint unicode, BNM::IL2CPP::Il2CppObject* fontAsset, int fontStyle, int fontWeight, BNM::IL2CPP::Il2CppObject** isUsingAlternativeTypeface) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextElement", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unicode, fontAsset, fontStyle, fontWeight, isUsingAlternativeTypeface);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetActiveSubMeshes(bool state) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetActiveSubMeshes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DestroySubMeshObjects() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroySubMeshObjects", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearMesh() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearMesh", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearMesh_1(bool uploadGeometry) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearMesh", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uploadGeometry);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetParsedText() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParsedText", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsSelfOrLinkedAncestor(TMPro::TMP_Text* targetTextComponent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSelfOrLinkedAncestor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetTextComponent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReleaseLinkedTextComponent(TMPro::TMP_Text* targetTextComponent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseLinkedTextComponent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetTextComponent);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T PackUV(float x, float y, float scale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PackUV", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y, scale);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T PackUV_1(float x, float y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PackUV", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T HexToInt(char hex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HexToInt", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetUTF16(BNM::Structures::Mono::String* text, int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUTF16", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, i);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetUTF16_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* text, int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUTF16", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, i);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetUTF16_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* text, int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUTF16", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, i);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetUTF16_3(BNM::IL2CPP::Il2CppObject* text, int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUTF16", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, i);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetUTF16_4(BNM::IL2CPP::Il2CppObject* text, int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUTF16", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, i);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetUTF32(BNM::Structures::Mono::String* text, int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUTF32", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, i);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetUTF32_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* text, int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUTF32", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, i);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetUTF32_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* text, int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUTF32", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, i);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetUTF32_3(BNM::IL2CPP::Il2CppObject* text, int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUTF32", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, i);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetUTF32_4(BNM::IL2CPP::Il2CppObject* text, int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUTF32", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, i);
		}
		/* @brief Orig Type: UnityEngine.Color32 */
		template <typename T = BNM::Structures::Unity::Color32> T HexCharsToColor(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hexChars, int tagCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HexCharsToColor", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hexChars, tagCount);
		}
		/* @brief Orig Type: UnityEngine.Color32 */
		template <typename T = BNM::Structures::Unity::Color32> T HexCharsToColor_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hexChars, int startIndex, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HexCharsToColor", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hexChars, startIndex, length);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetAttributeParameters(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int startIndex, int length, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttributeParameters", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, startIndex, length, parameters);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ConvertToFloat(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int startIndex, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertToFloat", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, startIndex, length);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ConvertToFloat_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int startIndex, int length, BNM::IL2CPP::Il2CppObject** lastIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertToFloat", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, startIndex, length, lastIndex);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ValidateHtmlTag(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int startIndex, BNM::IL2CPP::Il2CppObject** endIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateHtmlTag", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, startIndex, endIndex);
		}
		
	};
}
