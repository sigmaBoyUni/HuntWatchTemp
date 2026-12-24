#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_TextureCombinerPipeline : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_TextureCombinerPipeline", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T USE_EXPERIMENTAL_HOIZONTALVERTICAL() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("USE_EXPERIMENTAL_HOIZONTALVERTICAL");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_USE_EXPERIMENTAL_HOIZONTALVERTICAL(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("USE_EXPERIMENTAL_HOIZONTALVERTICAL");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.ShaderTextureProperty[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T shaderTexPropertyNames() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("shaderTexPropertyNames");
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.ShaderTextureProperty[] */
				static void set_shaderTexPropertyNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("shaderTexPropertyNames");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T _ShouldWeCreateAtlasForThisProperty(int propertyIndex, bool considerNonTextureProperties, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* allTexturesAreNullAndSameColor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_ShouldWeCreateAtlasForThisProperty", 3);
					return __bnm__method__(propertyIndex, considerNonTextureProperties, allTexturesAreNullAndSameColor);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T _DoAnySrcMatsHaveProperty(int propertyIndex, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* allTexturesAreNullAndSameColor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_DoAnySrcMatsHaveProperty", 2);
					return __bnm__method__(propertyIndex, allTexturesAreNullAndSameColor);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T _CollectPropertyNames(BNM::IL2CPP::Il2CppObject* data, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_CollectPropertyNames", 2);
					return __bnm__method__(data, LOG_LEVEL);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T _CollectPropertyNames_1(void* /*GENERICTYPE*/ texPropertyNames, void* /*GENERICTYPE*/ _customShaderPropNames, void* /*GENERICTYPE*/ texPropsToIgnore, BNM::IL2CPP::Il2CppObject* resultMaterial, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_CollectPropertyNames", 5);
					return __bnm__method__(texPropertyNames, _customShaderPropNames, texPropsToIgnore, resultMaterial, LOG_LEVEL);
				}
				/* @brief Orig Type: UnityEngine.Texture */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetTextureConsideringStandardShaderKeywords(BNM::Structures::Mono::String* shaderName, BNM::IL2CPP::Il2CppObject* mat, BNM::Structures::Mono::String* propertyName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextureConsideringStandardShaderKeywords", 3);
					return __bnm__method__(shaderName, mat, propertyName);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T __Step1_CollectDistinctMatTexturesAndUsedObjects(BNM::IL2CPP::Il2CppObject* progressInfo, BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* combiner, BNM::IL2CPP::Il2CppObject* textureEditorMethods, void* /*GENERICTYPE*/ usedObjsToMesh, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("__Step1_CollectDistinctMatTexturesAndUsedObjects", 7);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progressInfo, result, data, combiner, textureEditorMethods, usedObjsToMesh, LOG_LEVEL);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB3_TextureCombinerPipeline/CreateAtlasForProperty[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T CalculateAllTexturesAreNullAndSameColor(BNM::IL2CPP::Il2CppObject* data, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateAllTexturesAreNullAndSameColor", 2);
					return __bnm__method__(data, LOG_LEVEL);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CalculateIdealSizesForTexturesInAtlasAndPadding(BNM::IL2CPP::Il2CppObject* progressInfo, BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* combiner, BNM::IL2CPP::Il2CppObject* textureEditorMethods, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateIdealSizesForTexturesInAtlasAndPadding", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progressInfo, result, data, combiner, textureEditorMethods, LOG_LEVEL);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.AtlasPackingResult[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T RunTexturePackerOnly(BNM::IL2CPP::Il2CppObject* data, bool doSplitIntoMultiAtlasIfTooBig, BNM::IL2CPP::Il2CppObject* resultAtlasesAndRects, BNM::IL2CPP::Il2CppObject* texturePacker, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunTexturePackerOnly", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, doSplitIntoMultiAtlasIfTooBig, resultAtlasesAndRects, texturePacker, LOG_LEVEL);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB_ITextureCombinerPacker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreatePacker(bool onlyOneTextureInAtlasReuseTextures, int packingAlgorithm) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePacker", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](onlyOneTextureInAtlasReuseTextures, packingAlgorithm);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T __Step3_BuildAndSaveAtlasesAndStoreResults(BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* progressInfo, BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* combiner, BNM::IL2CPP::Il2CppObject* packer, BNM::IL2CPP::Il2CppObject* atlasPackingResult, BNM::IL2CPP::Il2CppObject* textureEditorMethods, BNM::IL2CPP::Il2CppObject* resultAtlasesAndRects, BNM::IL2CPP::Il2CppObject* report, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("__Step3_BuildAndSaveAtlasesAndStoreResults", 10);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result, progressInfo, data, combiner, packer, atlasPackingResult, textureEditorMethods, resultAtlasesAndRects, report, LOG_LEVEL);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FillAtlasPackingResultAuxillaryData(BNM::IL2CPP::Il2CppObject* data, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* atlasPackingResults) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillAtlasPackingResultAuxillaryData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, atlasPackingResults);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FillResultAtlasesAndRects(BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* atlasPackingResult, BNM::IL2CPP::Il2CppObject* resultAtlasesAndRects, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* atlases) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillResultAtlasesAndRects", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, atlasPackingResult, resultAtlasesAndRects, atlases);
				}
				/* @brief Orig Type: System.Text.StringBuilder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GenerateReport(BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateReport", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB2_TexturePacker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateTexturePacker(int _packingAlgorithm) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateTexturePacker", 1);
					return __bnm__method__(_packingAlgorithm);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> static T GetAdjustedForScaleAndOffset2Dimensions(BNM::IL2CPP::Il2CppObject* source, BNM::Structures::Unity::Vector2 obUVoffset, BNM::Structures::Unity::Vector2 obUVscale, BNM::IL2CPP::Il2CppObject* data, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAdjustedForScaleAndOffset2Dimensions", 5);
					return __bnm__method__(source, obUVoffset, obUVscale, data, LOG_LEVEL);
				}
				/* @brief Orig Type: UnityEngine.Color32 */
				template <typename T = BNM::Structures::Unity::Color32> static T ConvertNormalFormatFromUnity_ToStandard(BNM::Structures::Unity::Color32 c) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertNormalFormatFromUnity_ToStandard", 1);
					return __bnm__method__(c);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetMaterialScaleAndOffset(BNM::IL2CPP::Il2CppObject* mat, BNM::Structures::Mono::String* propertyName, BNM::IL2CPP::Il2CppObject** offset, BNM::IL2CPP::Il2CppObject** scale) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaterialScaleAndOffset", 4);
					return __bnm__method__(mat, propertyName, offset, scale);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T GetSubmeshArea(BNM::IL2CPP::Il2CppObject* m, int submeshIdx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSubmeshArea", 2);
					return __bnm__method__(m, submeshIdx);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsPowerOfTwo(int x) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPowerOfTwo", 1);
					return __bnm__method__(x);
				}
				
			};
		}
	}
}
