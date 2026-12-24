#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class TextureBlenderHDRPLit : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "TextureBlenderHDRPLit", BNM::Image("MeshBakerCore.dll"));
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
				/* @brief Orig Type: DigitalOpus.MB.Core.TextureBlenderHDRPLit/MaterialType */
				template <typename T = int> T m_materialType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_materialType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.TextureBlenderHDRPLit/MaterialType */
				void set_m_materialType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_materialType");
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_hasMaskMap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_hasMaskMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_hasMaskMap(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_hasMaskMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_smoothness() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_smoothness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_smoothness(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_smoothness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_metallic() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_metallic");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_metallic(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_metallic");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_hasSpecMap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_hasSpecMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_hasSpecMap(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_hasSpecMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T m_specularColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_specularColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_m_specularColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_specularColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T m_emissiveColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_emissiveColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_m_emissiveColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_emissiveColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.TextureBlenderHDRPLit/Prop */
				template <typename T = int> T propertyToDo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("propertyToDo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.TextureBlenderHDRPLit/Prop */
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
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_notGeneratingAtlasDefaultMetallic() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_notGeneratingAtlasDefaultMetallic");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_notGeneratingAtlasDefaultMetallic(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_notGeneratingAtlasDefaultMetallic");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_notGeneratingAtlasDefaultSmoothness() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_notGeneratingAtlasDefaultSmoothness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_notGeneratingAtlasDefaultSmoothness(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_notGeneratingAtlasDefaultSmoothness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T m_notGeneratingAtlasDefaultSpecular() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_notGeneratingAtlasDefaultSpecular");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_m_notGeneratingAtlasDefaultSpecular(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_notGeneratingAtlasDefaultSpecular");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T m_notGeneratingAtlasDefaultEmissiveColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_notGeneratingAtlasDefaultEmissiveColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_m_notGeneratingAtlasDefaultEmissiveColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_notGeneratingAtlasDefaultEmissiveColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DoesShaderNameMatch(BNM::Structures::Mono::String* shaderName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoesShaderNameMatch", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shaderName);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.TextureBlenderHDRPLit/MaterialType */
				template <typename T = int> T _MapFloatToMaterialType(float materialType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_MapFloatToMaterialType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](materialType);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _MapMaterialTypeToFloat(int materialType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_MapMaterialTypeToFloat", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](materialType);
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
