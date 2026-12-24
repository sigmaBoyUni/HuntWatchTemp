#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class TextureBlenderStandardSpecular : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "TextureBlenderStandardSpecular", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> static T NeutralNormalMap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NeutralNormalMap");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				static void set_NeutralNormalMap(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("NeutralNormalMap");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.TextureBlenderMaterialPropertyCacheHelper */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T sourceMaterialPropertyCache() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sourceMaterialPropertyCache");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.TextureBlenderMaterialPropertyCacheHelper */
				void set_sourceMaterialPropertyCache(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sourceMaterialPropertyCache");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T m_tintColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_tintColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_m_tintColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_tintColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_glossiness() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_glossiness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_glossiness(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_glossiness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_SpecGlossMapScale() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SpecGlossMapScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_SpecGlossMapScale(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_SpecGlossMapScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T m_specColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_specColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_m_specColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_specColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_hasSpecGlossMap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_hasSpecGlossMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_hasSpecGlossMap(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_hasSpecGlossMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_bumpScale() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_bumpScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_bumpScale(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_bumpScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_shaderDoesEmission() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_shaderDoesEmission");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_shaderDoesEmission(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_shaderDoesEmission");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T m_emissionColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_emissionColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_m_emissionColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_emissionColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.TextureBlenderStandardSpecular/Prop */
				template <typename T = int> T propertyToDo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("propertyToDo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.TextureBlenderStandardSpecular/Prop */
				void set_propertyToDo(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("propertyToDo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T m_generatingTintedAtlaColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_generatingTintedAtlaColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_m_generatingTintedAtlaColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_generatingTintedAtlaColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T m_generatingTintedAtlaSpecular() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_generatingTintedAtlaSpecular");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_m_generatingTintedAtlaSpecular(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_generatingTintedAtlaSpecular");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_generatingTintedAtlaGlossiness() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_generatingTintedAtlaGlossiness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_generatingTintedAtlaGlossiness(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_generatingTintedAtlaGlossiness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_generatingTintedAtlaSpecGlossMapScale() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_generatingTintedAtlaSpecGlossMapScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_generatingTintedAtlaSpecGlossMapScale(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_generatingTintedAtlaSpecGlossMapScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_generatingTintedAtlaBumpScale() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_generatingTintedAtlaBumpScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_generatingTintedAtlaBumpScale(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_generatingTintedAtlaBumpScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T m_generatingTintedAtlaEmission() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_generatingTintedAtlaEmission");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_m_generatingTintedAtlaEmission(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_generatingTintedAtlaEmission");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T m_notGeneratingAtlasDefaultColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_notGeneratingAtlasDefaultColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_m_notGeneratingAtlasDefaultColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_notGeneratingAtlasDefaultColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T m_notGeneratingAtlasDefaultSpecularColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_notGeneratingAtlasDefaultSpecularColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_m_notGeneratingAtlasDefaultSpecularColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_notGeneratingAtlasDefaultSpecularColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_notGeneratingAtlasDefaultGlossiness() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_notGeneratingAtlasDefaultGlossiness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_notGeneratingAtlasDefaultGlossiness(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_notGeneratingAtlasDefaultGlossiness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T m_notGeneratingAtlasDefaultEmisionColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_notGeneratingAtlasDefaultEmisionColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_m_notGeneratingAtlasDefaultEmisionColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_notGeneratingAtlasDefaultEmisionColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DoesShaderNameMatch(BNM::Structures::Mono::String* shaderName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoesShaderNameMatch", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shaderName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnBeforeTintTexture(BNM::IL2CPP::Il2CppObject* sourceMat, BNM::Structures::Mono::String* shaderTexturePropertyName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeTintTexture", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceMat, shaderTexturePropertyName);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T OnBlendTexturePixel(BNM::Structures::Mono::String* propertyToDoshaderPropertyName, BNM::Structures::Unity::Color pixelColor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBlendTexturePixel", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertyToDoshaderPropertyName, pixelColor);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T NonTexturePropertiesAreEqual(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NonTexturePropertiesAreEqual", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetNonTexturePropertyValuesOnResultMaterial(BNM::IL2CPP::Il2CppObject* resultMaterial) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNonTexturePropertyValuesOnResultMaterial", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](resultMaterial);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T GetColorIfNoTexture(BNM::IL2CPP::Il2CppObject* mat, BNM::IL2CPP::Il2CppObject* texPropertyName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetColorIfNoTexture", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mat, texPropertyName);
				}
				
			};
		}
	}
}
