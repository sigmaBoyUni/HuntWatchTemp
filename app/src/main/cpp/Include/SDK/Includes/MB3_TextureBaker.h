#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MB3_TextureBaker : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MB3_TextureBaker", BNM::Image("MeshBakerCore.dll"));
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
		/* @brief Orig Type: MB2_TextureBakeResults */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _textureBakeResults() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_textureBakeResults");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MB2_TextureBakeResults */
		void set__textureBakeResults(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_textureBakeResults");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _atlasPadding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_atlasPadding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__atlasPadding(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_atlasPadding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _maxAtlasSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxAtlasSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__maxAtlasSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_maxAtlasSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _useMaxAtlasWidthOverride() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_useMaxAtlasWidthOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__useMaxAtlasWidthOverride(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_useMaxAtlasWidthOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _maxAtlasWidthOverride() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxAtlasWidthOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__maxAtlasWidthOverride(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_maxAtlasWidthOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _useMaxAtlasHeightOverride() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_useMaxAtlasHeightOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__useMaxAtlasHeightOverride(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_useMaxAtlasHeightOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _maxAtlasHeightOverride() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxAtlasHeightOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__maxAtlasHeightOverride(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_maxAtlasHeightOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _resizePowerOfTwoTextures() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_resizePowerOfTwoTextures");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__resizePowerOfTwoTextures(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_resizePowerOfTwoTextures");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _fixOutOfBoundsUVs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fixOutOfBoundsUVs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__fixOutOfBoundsUVs(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_fixOutOfBoundsUVs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _maxTilingBakeSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxTilingBakeSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__maxTilingBakeSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_maxTilingBakeSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB2_PackingAlgorithmEnum */
		template <typename T = int> T _packingAlgorithm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_packingAlgorithm");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB2_PackingAlgorithmEnum */
		void set__packingAlgorithm(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_packingAlgorithm");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _layerTexturePackerFastMesh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_layerTexturePackerFastMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__layerTexturePackerFastMesh(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_layerTexturePackerFastMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _meshBakerTexturePackerForcePowerOfTwo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_meshBakerTexturePackerForcePowerOfTwo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__meshBakerTexturePackerForcePowerOfTwo(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_meshBakerTexturePackerForcePowerOfTwo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.ShaderTextureProperty> */
		template <typename T = void* /*GENERICTYPE*/> T _customShaderProperties() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_customShaderProperties");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.ShaderTextureProperty> */
		void set__customShaderProperties(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_customShaderProperties");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T _texturePropNamesToIgnore() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_texturePropNamesToIgnore");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
		void set__texturePropNamesToIgnore(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_texturePropNamesToIgnore");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T _customShaderPropNames_Depricated() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_customShaderPropNames_Depricated");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
		void set__customShaderPropNames_Depricated(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_customShaderPropNames_Depricated");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: MB2_TextureBakeResults/ResultType */
		template <typename T = int> T _resultType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_resultType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MB2_TextureBakeResults/ResultType */
		void set__resultType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_resultType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _doMultiMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doMultiMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__doMultiMaterial(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_doMultiMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _doMultiMaterialSplitAtlasesIfTooBig() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doMultiMaterialSplitAtlasesIfTooBig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__doMultiMaterialSplitAtlasesIfTooBig(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_doMultiMaterialSplitAtlasesIfTooBig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _doMultiMaterialSplitAtlasesIfOBUVs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doMultiMaterialSplitAtlasesIfOBUVs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__doMultiMaterialSplitAtlasesIfOBUVs(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_doMultiMaterialSplitAtlasesIfOBUVs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _resultMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_resultMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set__resultMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_resultMaterial");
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
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _doSuggestTreatment() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doSuggestTreatment");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__doSuggestTreatment(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_doSuggestTreatment");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_TextureCombiner/CreateAtlasesCoroutineResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _coroutineResult() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_coroutineResult");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB3_TextureCombiner/CreateAtlasesCoroutineResult */
		void set__coroutineResult(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_coroutineResult");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: MB_MultiMaterial[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T resultMaterials() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resultMaterials");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MB_MultiMaterial[] */
		void set_resultMaterials(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("resultMaterials");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: MB_MultiMaterialTexArray[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T resultMaterialsTexArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resultMaterialsTexArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MB_MultiMaterialTexArray[] */
		void set_resultMaterialsTexArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("resultMaterialsTexArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: MB_TextureArrayFormatSet[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T textureArrayOutputFormats() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textureArrayOutputFormats");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MB_TextureArrayFormatSet[] */
		void set_textureArrayOutputFormats(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("textureArrayOutputFormats");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> T objsToMesh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objsToMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		void set_objsToMesh(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("objsToMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: MB3_TextureBaker/OnCombinedTexturesCoroutineSuccess */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T onBuiltAtlasesSuccess() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onBuiltAtlasesSuccess");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MB3_TextureBaker/OnCombinedTexturesCoroutineSuccess */
		void set_onBuiltAtlasesSuccess(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onBuiltAtlasesSuccess");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: MB3_TextureBaker/OnCombinedTexturesCoroutineFail */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T onBuiltAtlasesFail() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onBuiltAtlasesFail");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MB3_TextureBaker/OnCombinedTexturesCoroutineFail */
		void set_onBuiltAtlasesFail(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onBuiltAtlasesFail");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: MB_AtlasesAndRects[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T OnCombinedTexturesCoroutineAtlasesAndRects() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnCombinedTexturesCoroutineAtlasesAndRects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MB_AtlasesAndRects[] */
		void set_OnCombinedTexturesCoroutineAtlasesAndRects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("OnCombinedTexturesCoroutineAtlasesAndRects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: MB2_TextureBakeResults */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_textureBakeResults() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_textureBakeResults", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_textureBakeResults(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_textureBakeResults", 1);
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
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_maxAtlasSize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxAtlasSize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_maxAtlasSize(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxAtlasSize", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_useMaxAtlasWidthOverride() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useMaxAtlasWidthOverride", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_useMaxAtlasWidthOverride(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_useMaxAtlasWidthOverride", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_maxAtlasWidthOverride() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxAtlasWidthOverride", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_maxAtlasWidthOverride(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxAtlasWidthOverride", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_useMaxAtlasHeightOverride() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useMaxAtlasHeightOverride", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_useMaxAtlasHeightOverride(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_useMaxAtlasHeightOverride", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_maxAtlasHeightOverride() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxAtlasHeightOverride", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_maxAtlasHeightOverride(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxAtlasHeightOverride", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_resizePowerOfTwoTextures() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_resizePowerOfTwoTextures", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_resizePowerOfTwoTextures(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_resizePowerOfTwoTextures", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_fixOutOfBoundsUVs() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fixOutOfBoundsUVs", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_fixOutOfBoundsUVs(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fixOutOfBoundsUVs", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_maxTilingBakeSize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxTilingBakeSize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_maxTilingBakeSize(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxTilingBakeSize", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB2_PackingAlgorithmEnum */
		template <typename T = int> T get_packingAlgorithm() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_packingAlgorithm", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_packingAlgorithm(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_packingAlgorithm", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_layerForTexturePackerFastMesh() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_layerForTexturePackerFastMesh", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_layerForTexturePackerFastMesh(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_layerForTexturePackerFastMesh", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_meshBakerTexturePackerForcePowerOfTwo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_meshBakerTexturePackerForcePowerOfTwo", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_meshBakerTexturePackerForcePowerOfTwo(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_meshBakerTexturePackerForcePowerOfTwo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.ShaderTextureProperty> */
		template <typename T = void* /*GENERICTYPE*/> T get_customShaderProperties() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_customShaderProperties", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_customShaderProperties(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_customShaderProperties", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T get_texturePropNamesToIgnore() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_texturePropNamesToIgnore", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_texturePropNamesToIgnore(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_texturePropNamesToIgnore", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T get_customShaderPropNames() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_customShaderPropNames", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_customShaderPropNames(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_customShaderPropNames", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: MB2_TextureBakeResults/ResultType */
		template <typename T = int> T get_resultType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_resultType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_resultType(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_resultType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_doMultiMaterial() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_doMultiMaterial", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_doMultiMaterial(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_doMultiMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_doMultiMaterialSplitAtlasesIfTooBig() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_doMultiMaterialSplitAtlasesIfTooBig", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_doMultiMaterialSplitAtlasesIfTooBig(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_doMultiMaterialSplitAtlasesIfTooBig", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_doMultiMaterialSplitAtlasesIfOBUVs() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_doMultiMaterialSplitAtlasesIfOBUVs", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_doMultiMaterialSplitAtlasesIfOBUVs(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_doMultiMaterialSplitAtlasesIfOBUVs", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_resultMaterial() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_resultMaterial", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_resultMaterial(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_resultMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_considerNonTextureProperties() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_considerNonTextureProperties", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_considerNonTextureProperties(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_considerNonTextureProperties", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_doSuggestTreatment() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_doSuggestTreatment", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_doSuggestTreatment(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_doSuggestTreatment", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_TextureCombiner/CreateAtlasesCoroutineResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CoroutineResult() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CoroutineResult", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> T GetObjectsToCombine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectsToCombine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PurgeNullsFromObjectsToCombine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PurgeNullsFromObjectsToCombine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: MB_AtlasesAndRects[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T CreateAtlases() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAtlases", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateAtlasesCoroutine(BNM::IL2CPP::Il2CppObject* progressInfo, BNM::IL2CPP::Il2CppObject* coroutineResult, bool saveAtlasesAsAssets, BNM::IL2CPP::Il2CppObject* editorMethods, float maxTimePerFrame) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAtlasesCoroutine", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progressInfo, coroutineResult, saveAtlasesAsAssets, editorMethods, maxTimePerFrame);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _CreateAtlasesCoroutineAtlases(BNM::IL2CPP::Il2CppObject* combiner, BNM::IL2CPP::Il2CppObject* progressInfo, BNM::IL2CPP::Il2CppObject* coroutineResult, bool saveAtlasesAsAssets, BNM::IL2CPP::Il2CppObject* editorMethods, float maxTimePerFrame) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_CreateAtlasesCoroutineAtlases", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](combiner, progressInfo, coroutineResult, saveAtlasesAsAssets, editorMethods, maxTimePerFrame);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _CreateAtlasesCoroutineTextureArray(BNM::IL2CPP::Il2CppObject* combiner, BNM::IL2CPP::Il2CppObject* progressInfo, BNM::IL2CPP::Il2CppObject* coroutineResult, bool saveAtlasesAsAssets, BNM::IL2CPP::Il2CppObject* editorMethods, float maxTimePerFrame) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_CreateAtlasesCoroutineTextureArray", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](combiner, progressInfo, coroutineResult, saveAtlasesAsAssets, editorMethods, maxTimePerFrame);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _CreateAtlasesCoroutine(BNM::IL2CPP::Il2CppObject* progressInfo, BNM::IL2CPP::Il2CppObject* coroutineResult, bool saveAtlasesAsAssets, BNM::IL2CPP::Il2CppObject* editorMethods, float maxTimePerFrame) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_CreateAtlasesCoroutine", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progressInfo, coroutineResult, saveAtlasesAsAssets, editorMethods, maxTimePerFrame);
		}
		/* @brief Orig Type: MB_AtlasesAndRects[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T CreateAtlases_1(BNM::IL2CPP::Il2CppObject* progressInfo, bool saveAtlasesAsAssets, BNM::IL2CPP::Il2CppObject* editorMethods) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAtlases", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progressInfo, saveAtlasesAsAssets, editorMethods);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T unpackMat2RectMap(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawResults) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unpackMat2RectMap", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rawResults);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T unpackMat2RectMap_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawResults) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unpackMat2RectMap", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rawResults);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_TextureCombiner */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateAndConfigureTextureCombiner() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAndConfigureTextureCombiner", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ConfigureNewMaterialToMatchOld(BNM::IL2CPP::Il2CppObject* newMat, BNM::IL2CPP::Il2CppObject* original) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConfigureNewMaterialToMatchOld", 2);
			return __bnm__method__(newMat, original);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T PrintSet(void* /*GENERICTYPE*/ s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrintSet", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _ValidateResultMaterials() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_ValidateResultMaterials", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
