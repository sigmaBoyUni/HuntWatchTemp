#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class TextureBlenderURPLit : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "TextureBlenderURPLit", BNM::Image("MeshBakerCore.dll"));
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
				/* @brief Orig Type: DigitalOpus.MB.Core.TextureBlenderURPLit/WorkflowMode */
				template <typename T = int> T m_workflowMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_workflowMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.TextureBlenderURPLit/WorkflowMode */
				void set_m_workflowMode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_workflowMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.TextureBlenderURPLit/SmoothnessTextureChannel */
				template <typename T = int> T m_smoothnessTextureChannel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_smoothnessTextureChannel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.TextureBlenderURPLit/SmoothnessTextureChannel */
				void set_m_smoothnessTextureChannel(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_smoothnessTextureChannel");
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
				template <typename T = bool> T m_hasMetallicGlossMap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_hasMetallicGlossMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_hasMetallicGlossMap(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_hasMetallicGlossMap");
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
				/* @brief Orig Type: DigitalOpus.MB.Core.TextureBlenderURPLit/Prop */
				template <typename T = int> T propertyToDo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("propertyToDo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.TextureBlenderURPLit/Prop */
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
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_generatingTintedAtlasMetallic() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_generatingTintedAtlasMetallic");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_generatingTintedAtlasMetallic(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_generatingTintedAtlasMetallic");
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
				template <typename T = float> T m_generatingTintedAtlasMetallic_smoothness() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_generatingTintedAtlasMetallic_smoothness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_generatingTintedAtlasMetallic_smoothness(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_generatingTintedAtlasMetallic_smoothness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_generatingTintedAtlasSpecular_somoothness() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_generatingTintedAtlasSpecular_somoothness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_generatingTintedAtlasSpecular_somoothness(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_generatingTintedAtlasSpecular_somoothness");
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
				template <typename T = float> T m_notGeneratingAtlasDefaultSmoothness_MetallicWorkflow() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_notGeneratingAtlasDefaultSmoothness_MetallicWorkflow");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_notGeneratingAtlasDefaultSmoothness_MetallicWorkflow(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_notGeneratingAtlasDefaultSmoothness_MetallicWorkflow");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_notGeneratingAtlasDefaultSmoothness_SpecularWorkflow() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_notGeneratingAtlasDefaultSmoothness_SpecularWorkflow");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_notGeneratingAtlasDefaultSmoothness_SpecularWorkflow(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_notGeneratingAtlasDefaultSmoothness_SpecularWorkflow");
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
				/* @brief Orig Type: DigitalOpus.MB.Core.TextureBlenderURPLit/WorkflowMode */
				template <typename T = int> T _MapFloatToWorkflowMode(float workflowMode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_MapFloatToWorkflowMode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](workflowMode);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _MapWorkflowModeToFloat(int workflowMode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_MapWorkflowModeToFloat", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](workflowMode);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.TextureBlenderURPLit/SmoothnessTextureChannel */
				template <typename T = int> T _MapFloatToTextureChannel(float texChannel) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_MapFloatToTextureChannel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](texChannel);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _MapTextureChannelToFloat(int workflowMode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_MapTextureChannelToFloat", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](workflowMode);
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
