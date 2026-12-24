#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_TextureCombiner : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_TextureCombiner", BNM::Image("MeshBakerCore.dll"));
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
				template <typename T = bool> T _doMergeDistinctMaterialTexturesThatWouldExceedAtlasSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doMergeDistinctMaterialTexturesThatWouldExceedAtlasSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__doMergeDistinctMaterialTexturesThatWouldExceedAtlasSize(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_doMergeDistinctMaterialTexturesThatWouldExceedAtlasSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.MB3_TextureCombiner/TemporaryTexture> */
				template <typename T = void* /*GENERICTYPE*/> T _temporaryTextures() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_temporaryTextures");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.MB3_TextureCombiner/TemporaryTexture> */
				void set__temporaryTextures(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_temporaryTextures");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T _RunCorutineWithoutPauseIsRunning() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_RunCorutineWithoutPauseIsRunning");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set__RunCorutineWithoutPauseIsRunning(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_RunCorutineWithoutPauseIsRunning");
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
				template <typename T = bool> T get_useMaxAtlasWidthOverride() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useMaxAtlasWidthOverride", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_useMaxAtlasWidthOverride(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_useMaxAtlasWidthOverride", 1);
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
				template <typename T = int> T get_layerTexturePackerFastMesh() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_layerTexturePackerFastMesh", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_layerTexturePackerFastMesh(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_layerTexturePackerFastMesh", 1);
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_saveAtlasesAsAssets() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_saveAtlasesAsAssets", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_saveAtlasesAsAssets(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_saveAtlasesAsAssets", 1);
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
				template <typename T = void* /*GENERICTYPE*/> T get_customShaderPropNames() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_customShaderPropNames", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_customShaderPropNames(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_customShaderPropNames", 1);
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
				template <typename T = bool> T get_doMergeDistinctMaterialTexturesThatWouldExceedAtlasSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_doMergeDistinctMaterialTexturesThatWouldExceedAtlasSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_doMergeDistinctMaterialTexturesThatWouldExceedAtlasSize(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_doMergeDistinctMaterialTexturesThatWouldExceedAtlasSize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RunCorutineWithoutPause(BNM::IL2CPP::Il2CppObject* cor, int recursionDepth) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunCorutineWithoutPause", 2);
					return __bnm__method__(cor, recursionDepth);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CombineTexturesIntoAtlases(BNM::IL2CPP::Il2CppObject* progressInfo, BNM::IL2CPP::Il2CppObject* resultAtlasesAndRects, BNM::IL2CPP::Il2CppObject* resultMaterial, void* /*GENERICTYPE*/ objsToMesh, void* /*GENERICTYPE*/ allowedMaterialsFilter, void* /*GENERICTYPE*/ texPropsToIgnore, BNM::IL2CPP::Il2CppObject* textureEditorMethods, void* /*GENERICTYPE*/ packingResults, bool onlyPackRects, bool splitAtlasWhenPackingIfTooBig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineTexturesIntoAtlases", 10);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progressInfo, resultAtlasesAndRects, resultMaterial, objsToMesh, allowedMaterialsFilter, texPropsToIgnore, textureEditorMethods, packingResults, onlyPackRects, splitAtlasWhenPackingIfTooBig);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CombineTexturesIntoAtlasesCoroutine(BNM::IL2CPP::Il2CppObject* progressInfo, BNM::IL2CPP::Il2CppObject* resultAtlasesAndRects, BNM::IL2CPP::Il2CppObject* resultMaterial, void* /*GENERICTYPE*/ objsToMesh, void* /*GENERICTYPE*/ allowedMaterialsFilter, void* /*GENERICTYPE*/ texPropsToIgnore, BNM::IL2CPP::Il2CppObject* textureEditorMethods, BNM::IL2CPP::Il2CppObject* coroutineResult, float maxTimePerFrame, void* /*GENERICTYPE*/ packingResults, bool onlyPackRects, bool splitAtlasWhenPackingIfTooBig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineTexturesIntoAtlasesCoroutine", 12);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progressInfo, resultAtlasesAndRects, resultMaterial, objsToMesh, allowedMaterialsFilter, texPropsToIgnore, textureEditorMethods, coroutineResult, maxTimePerFrame, packingResults, onlyPackRects, splitAtlasWhenPackingIfTooBig);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _CombineTexturesIntoAtlases(BNM::IL2CPP::Il2CppObject* progressInfo, BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* resultAtlasesAndRects, BNM::IL2CPP::Il2CppObject* resultMaterial, void* /*GENERICTYPE*/ objsToMesh, void* /*GENERICTYPE*/ allowedMaterialsFilter, void* /*GENERICTYPE*/ texPropsToIgnore, BNM::IL2CPP::Il2CppObject* textureEditorMethods, void* /*GENERICTYPE*/ atlasPackingResult, bool onlyPackRects, bool splitAtlasWhenPackingIfTooBig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_CombineTexturesIntoAtlases", 11);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progressInfo, result, resultAtlasesAndRects, resultMaterial, objsToMesh, allowedMaterialsFilter, texPropsToIgnore, textureEditorMethods, atlasPackingResult, onlyPackRects, splitAtlasWhenPackingIfTooBig);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB3_TextureCombinerPipeline/TexturePipelineData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T LoadPipelineData(BNM::IL2CPP::Il2CppObject* resultMaterial, void* /*GENERICTYPE*/ texPropertyNames, void* /*GENERICTYPE*/ objsToMesh, void* /*GENERICTYPE*/ allowedMaterialsFilter, void* /*GENERICTYPE*/ texPropsToIgnore, void* /*GENERICTYPE*/ distinctMaterialTextures) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadPipelineData", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](resultMaterial, texPropertyNames, objsToMesh, allowedMaterialsFilter, texPropsToIgnore, distinctMaterialTextures);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T __CombineTexturesIntoAtlases(BNM::IL2CPP::Il2CppObject* progressInfo, BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* resultAtlasesAndRects, BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* textureEditorMethods) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("__CombineTexturesIntoAtlases", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progressInfo, result, resultAtlasesAndRects, data, textureEditorMethods);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T __RunTexturePackerOnly(BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* resultAtlasesAndRects, BNM::IL2CPP::Il2CppObject* data, bool splitAtlasWhenPackingIfTooBig, BNM::IL2CPP::Il2CppObject* textureEditorMethods, void* /*GENERICTYPE*/ packingResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("__RunTexturePackerOnly", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result, resultAtlasesAndRects, data, splitAtlasWhenPackingIfTooBig, textureEditorMethods, packingResult);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _getNumTemporaryTextures() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_getNumTemporaryTextures", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _createTemporaryTexture(BNM::Structures::Mono::String* propertyName, int w, int h, int texFormat, bool mipMaps, bool linear) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_createTemporaryTexture", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertyName, w, h, texFormat, mipMaps, linear);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddTemporaryTexture(BNM::IL2CPP::Il2CppObject* tt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddTemporaryTexture", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tt);
				}
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _createTextureCopy(BNM::Structures::Mono::String* propertyName, BNM::IL2CPP::Il2CppObject* t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_createTextureCopy", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertyName, t);
				}
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _resizeTexture(BNM::Structures::Mono::String* propertyName, BNM::IL2CPP::Il2CppObject* t, int w, int h) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_resizeTexture", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertyName, t, w, h);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _destroyAllTemporaryTextures() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_destroyAllTemporaryTextures", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _destroyTemporaryTextures(BNM::Structures::Mono::String* propertyName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_destroyTemporaryTextures", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertyName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _restoreProceduralMaterials() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_restoreProceduralMaterials", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SuggestTreatment(void* /*GENERICTYPE*/ objsToMesh, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* resultMaterials, void* /*GENERICTYPE*/ _customShaderPropNames, void* /*GENERICTYPE*/ texPropsToIgnore) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SuggestTreatment", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objsToMesh, resultMaterials, _customShaderPropNames, texPropsToIgnore);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ShouldTextureBeLinear(BNM::IL2CPP::Il2CppObject* shaderTextureProperty) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldTextureBeLinear", 1);
					return __bnm__method__(shaderTextureProperty);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T PrintList(void* /*GENERICTYPE*/ gos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrintList", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos);
				}
				
			};
		}
	}
}
