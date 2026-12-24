#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB_TextureArrays : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB_TextureArrays", BNM::Image("MeshBakerCore.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T DetermineWhichPropertiesHaveTextures(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* resultAtlasesAndRectSlices) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetermineWhichPropertiesHaveTextures", 1);
					return __bnm__method__(resultAtlasesAndRectSlices);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsLinearProperty(void* /*GENERICTYPE*/ shaderPropertyNames, BNM::Structures::Mono::String* shaderProperty) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLinearProperty", 2);
					return __bnm__method__(shaderPropertyNames, shaderProperty);
				}
				/* @brief Orig Type: UnityEngine.Texture2DArray[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T CreateTextureArraysForResultMaterial(BNM::IL2CPP::Il2CppObject* texPropertyData, void* /*GENERICTYPE*/ masterListOfTexProperties, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* resultAtlasesAndRectSlices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hasTexForProperty, BNM::IL2CPP::Il2CppObject* combiner, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateTextureArraysForResultMaterial", 6);
					return __bnm__method__(texPropertyData, masterListOfTexProperties, resultAtlasesAndRectSlices, hasTexForProperty, combiner, LOG_LEVEL);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ConvertTexturesToReadableFormat(BNM::IL2CPP::Il2CppObject* texturePropertyData, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* resultAtlasesAndRectSlices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hasTexForProperty, void* /*GENERICTYPE*/ textureShaderProperties, BNM::IL2CPP::Il2CppObject* combiner, int logLevel, void* /*GENERICTYPE*/ createdTemporaryTextureAssets, BNM::IL2CPP::Il2CppObject* textureEditorMethods) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertTexturesToReadableFormat", 8);
					return __bnm__method__(texturePropertyData, resultAtlasesAndRectSlices, hasTexForProperty, textureShaderProperties, combiner, logLevel, createdTemporaryTextureAssets, textureEditorMethods);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FindBestSizeAndMipCountAndFormatForTextureArrays(void* /*GENERICTYPE*/ texPropertyNames, int maxAtlasSize, BNM::IL2CPP::Il2CppObject* targetFormatSet, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* resultAtlasesAndRectSlices, BNM::IL2CPP::Il2CppObject* texturePropertyData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindBestSizeAndMipCountAndFormatForTextureArrays", 5);
					return __bnm__method__(texPropertyNames, maxAtlasSize, targetFormatSet, resultAtlasesAndRectSlices, texturePropertyData);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _CreateAtlasesCoroutineSingleResultMaterial(int resMatIdx, BNM::IL2CPP::Il2CppObject* bakedMatsAndSlicesResMat, BNM::IL2CPP::Il2CppObject* resMatConfig, void* /*GENERICTYPE*/ objsToMesh, BNM::IL2CPP::Il2CppObject* combiner, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* textureArrayOutputFormats, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* resultMaterialsTexArray, void* /*GENERICTYPE*/ customShaderProperties, void* /*GENERICTYPE*/ texPropNamesToIgnore, BNM::IL2CPP::Il2CppObject* progressInfo, BNM::IL2CPP::Il2CppObject* coroutineResult, bool saveAtlasesAsAssets, BNM::IL2CPP::Il2CppObject* editorMethods, float maxTimePerFrame) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_CreateAtlasesCoroutineSingleResultMaterial", 14);
					return __bnm__method__(resMatIdx, bakedMatsAndSlicesResMat, resMatConfig, objsToMesh, combiner, textureArrayOutputFormats, resultMaterialsTexArray, customShaderProperties, texPropNamesToIgnore, progressInfo, coroutineResult, saveAtlasesAsAssets, editorMethods, maxTimePerFrame);
				}
				
			};
		}
	}
}
