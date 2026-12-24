#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TexturePipelineData : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TexturePipelineData", BNM::Image("MeshBakerCore.dll"));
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
		template <typename T = int> T _maxAtlasWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxAtlasWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__maxAtlasWidth(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_maxAtlasWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _maxAtlasHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxAtlasHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__maxAtlasHeight(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_maxAtlasHeight");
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
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _saveAtlasesAsAssets() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_saveAtlasesAsAssets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__saveAtlasesAsAssets(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_saveAtlasesAsAssets");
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
		template <typename T = int> T _layerTexturePackerFastV2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_layerTexturePackerFastV2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__layerTexturePackerFastV2(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_layerTexturePackerFastV2");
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
		template <typename T = void* /*GENERICTYPE*/> T _customShaderPropNames() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_customShaderPropNames");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.ShaderTextureProperty> */
		void set__customShaderPropNames(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_customShaderPropNames");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _normalizeTexelDensity() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_normalizeTexelDensity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__normalizeTexelDensity(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_normalizeTexelDensity");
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
		template <typename T = bool> T doMergeDistinctMaterialTexturesThatWouldExceedAtlasSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("doMergeDistinctMaterialTexturesThatWouldExceedAtlasSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_doMergeDistinctMaterialTexturesThatWouldExceedAtlasSize(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("doMergeDistinctMaterialTexturesThatWouldExceedAtlasSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.ColorSpace */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T colorSpace() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorSpace");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.ColorSpace */
		void set_colorSpace(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("colorSpace");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_TextureCombinerNonTextureProperties */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T nonTexturePropertyBlender() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nonTexturePropertyBlender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB3_TextureCombinerNonTextureProperties */
		void set_nonTexturePropertyBlender(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("nonTexturePropertyBlender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.MB_TexSet> */
		template <typename T = void* /*GENERICTYPE*/> T distinctMaterialTextures() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("distinctMaterialTextures");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.MB_TexSet> */
		void set_distinctMaterialTextures(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("distinctMaterialTextures");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> T allObjsToMesh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allObjsToMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		void set_allObjsToMesh(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("allObjsToMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Material> */
		template <typename T = void* /*GENERICTYPE*/> T allowedMaterialsFilter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allowedMaterialsFilter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Material> */
		void set_allowedMaterialsFilter(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("allowedMaterialsFilter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.ShaderTextureProperty> */
		template <typename T = void* /*GENERICTYPE*/> T texPropertyNames() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("texPropertyNames");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.ShaderTextureProperty> */
		void set_texPropertyNames(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("texPropertyNames");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T texPropNamesToIgnore() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("texPropNamesToIgnore");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
		void set_texPropNamesToIgnore(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("texPropNamesToIgnore");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_TextureCombinerPipeline/CreateAtlasForProperty[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T allTexturesAreNullAndSameColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allTexturesAreNullAndSameColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB3_TextureCombinerPipeline/CreateAtlasForProperty[] */
		void set_allTexturesAreNullAndSameColor(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("allTexturesAreNullAndSameColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: MB2_TextureBakeResults/ResultType */
		template <typename T = int> T resultType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resultType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MB2_TextureBakeResults/ResultType */
		void set_resultType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("resultType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T resultMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resultMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set_resultMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("resultMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_numAtlases() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_numAtlases", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T OnlyOneTextureInAtlasReuseTextures() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnlyOneTextureInAtlasReuseTextures", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
