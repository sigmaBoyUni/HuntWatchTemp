#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_TextureCombinerNonTextureProperties : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_TextureCombinerNonTextureProperties", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> static T NEUTRAL_NORMAL_MAP_COLOR() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NEUTRAL_NORMAL_MAP_COLOR");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				static void set_NEUTRAL_NORMAL_MAP_COLOR(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("NEUTRAL_NORMAL_MAP_COLOR");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB3_TextureCombinerNonTextureProperties/TexPropertyNameColorPair[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T defaultTextureProperty2DefaultColorMap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultTextureProperty2DefaultColorMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB3_TextureCombinerNonTextureProperties/TexPropertyNameColorPair[] */
				void set_defaultTextureProperty2DefaultColorMap(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("defaultTextureProperty2DefaultColorMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB3_TextureCombinerNonTextureProperties/MaterialProperty[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _nonTextureProperties() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_nonTextureProperties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB3_TextureCombinerNonTextureProperties/MaterialProperty[] */
				void set__nonTextureProperties(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_nonTextureProperties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB2_LogLevel */
				template <typename T = int> T LOG_LEVEL() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOG_LEVEL");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB2_LogLevel */
				void set_LOG_LEVEL(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LOG_LEVEL");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _considerNonTextureProperties() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_considerNonTextureProperties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__considerNonTextureProperties(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_considerNonTextureProperties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.TextureBlender */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T resultMaterialTextureBlender() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resultMaterialTextureBlender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.TextureBlender */
				void set_resultMaterialTextureBlender(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("resultMaterialTextureBlender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.TextureBlender[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T textureBlenders() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textureBlenders");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.TextureBlender[] */
				void set_textureBlenders(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("textureBlenders");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.Color> */
				template <typename T = void* /*GENERICTYPE*/> T textureProperty2DefaultColorMap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textureProperty2DefaultColorMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.Color> */
				void set_textureProperty2DefaultColorMap(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("textureProperty2DefaultColorMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB3_TextureCombinerNonTextureProperties/NonTextureProperties */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _nonTexturePropertiesBlender() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_nonTexturePropertiesBlender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB3_TextureCombinerNonTextureProperties/NonTextureProperties */
				void set__nonTexturePropertiesBlender(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_nonTexturePropertiesBlender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CollectAverageValuesOfNonTextureProperties(BNM::IL2CPP::Il2CppObject* resultMaterial, BNM::IL2CPP::Il2CppObject* mat) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CollectAverageValuesOfNonTextureProperties", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](resultMaterial, mat);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LoadTextureBlendersIfNeeded(BNM::IL2CPP::Il2CppObject* resultMaterial) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadTextureBlendersIfNeeded", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](resultMaterial);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T InterfaceFilter(BNM::MonoType* typeObj, BNM::IL2CPP::Il2CppObject* criteriaObj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InterfaceFilter", 2);
					return __bnm__method__(typeObj, criteriaObj);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FindBestTextureBlender(BNM::IL2CPP::Il2CppObject* resultMaterial) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindBestTextureBlender", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](resultMaterial);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LoadTextureBlenders() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadTextureBlenders", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T NonTexturePropertiesAreEqual(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NonTexturePropertiesAreEqual", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
				}
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T TintTextureWithTextureCombiner(BNM::IL2CPP::Il2CppObject* t, BNM::IL2CPP::Il2CppObject* sourceMaterial, BNM::IL2CPP::Il2CppObject* shaderPropertyName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TintTextureWithTextureCombiner", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t, sourceMaterial, shaderPropertyName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AdjustNonTextureProperties(BNM::IL2CPP::Il2CppObject* resultMat, void* /*GENERICTYPE*/ texPropertyNames, BNM::IL2CPP::Il2CppObject* editorMethods) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustNonTextureProperties", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](resultMat, texPropertyNames, editorMethods);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T GetColorAsItWouldAppearInAtlasIfNoTexture(BNM::IL2CPP::Il2CppObject* matIfBlender, BNM::IL2CPP::Il2CppObject* texProperty) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetColorAsItWouldAppearInAtlasIfNoTexture", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](matIfBlender, texProperty);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T GetColorForTemporaryTexture(BNM::IL2CPP::Il2CppObject* matIfBlender, BNM::IL2CPP::Il2CppObject* texProperty) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetColorForTemporaryTexture", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](matIfBlender, texProperty);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.TextureBlender */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FindMatchingTextureBlender(BNM::Structures::Mono::String* shaderName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindMatchingTextureBlender", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shaderName);
				}
				
			};
		}
	}
}
