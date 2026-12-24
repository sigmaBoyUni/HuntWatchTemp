#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_MeshCombiner : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_MeshCombiner", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: DigitalOpus.MB.Core.MB2_ValidationLevel */
				template <typename T = int> T _validationLevel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_validationLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB2_ValidationLevel */
				void set__validationLevel(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_validationLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _name() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_name");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__name(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_name");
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
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _resultSceneObject() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_resultSceneObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.GameObject */
				void set__resultSceneObject(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_resultSceneObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Renderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _targetRenderer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_targetRenderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Renderer */
				void set__targetRenderer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_targetRenderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB2_LogLevel */
				template <typename T = int> T _LOG_LEVEL() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_LOG_LEVEL");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB2_LogLevel */
				void set__LOG_LEVEL(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_LOG_LEVEL");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _settingsHolder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_settingsHolder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__settingsHolder(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_settingsHolder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB2_OutputOptions */
				template <typename T = int> T _outputOption() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_outputOption");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB2_OutputOptions */
				void set__outputOption(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_outputOption");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB_RenderType */
				template <typename T = int> T _renderType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renderType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB_RenderType */
				void set__renderType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_renderType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB2_LightmapOptions */
				template <typename T = int> T _lightmapOption() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lightmapOption");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB2_LightmapOptions */
				void set__lightmapOption(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_lightmapOption");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _doNorm() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doNorm");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__doNorm(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_doNorm");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _doTan() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doTan");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__doTan(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_doTan");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _doCol() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doCol");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__doCol(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_doCol");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _doUV() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doUV");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__doUV(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_doUV");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _doUV3() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doUV3");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__doUV3(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_doUV3");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _doUV4() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doUV4");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__doUV4(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_doUV4");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _doUV5() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doUV5");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__doUV5(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_doUV5");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _doUV6() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doUV6");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__doUV6(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_doUV6");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _doUV7() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doUV7");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__doUV7(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_doUV7");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _doUV8() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doUV8");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__doUV8(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_doUV8");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _doBlendShapes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doBlendShapes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__doBlendShapes(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_doBlendShapes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB_MeshPivotLocation */
				template <typename T = int> T _pivotLocationType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pivotLocationType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB_MeshPivotLocation */
				void set__pivotLocationType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_pivotLocationType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T _pivotLocation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pivotLocation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set__pivotLocation(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_pivotLocation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _clearBuffersAfterBake() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_clearBuffersAfterBake");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__clearBuffersAfterBake(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_clearBuffersAfterBake");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _optimizeAfterBake() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_optimizeAfterBake");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__optimizeAfterBake(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_optimizeAfterBake");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _uv2UnwrappingParamsHardAngle() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_uv2UnwrappingParamsHardAngle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__uv2UnwrappingParamsHardAngle(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_uv2UnwrappingParamsHardAngle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _uv2UnwrappingParamsPackMargin() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_uv2UnwrappingParamsPackMargin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__uv2UnwrappingParamsPackMargin(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_uv2UnwrappingParamsPackMargin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _smrNoExtraBonesWhenCombiningMeshRenderers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_smrNoExtraBonesWhenCombiningMeshRenderers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__smrNoExtraBonesWhenCombiningMeshRenderers(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_smrNoExtraBonesWhenCombiningMeshRenderers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _smrMergeBlendShapesWithSameNames() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_smrMergeBlendShapesWithSameNames");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__smrMergeBlendShapesWithSameNames(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_smrMergeBlendShapesWithSameNames");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _assignToMeshCustomizer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_assignToMeshCustomizer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__assignToMeshCustomizer(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_assignToMeshCustomizer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _usingTemporaryTextureBakeResult() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_usingTemporaryTextureBakeResult");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__usingTemporaryTextureBakeResult(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_usingTemporaryTextureBakeResult");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T get_EVAL_VERSION() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EVAL_VERSION", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB2_ValidationLevel */
				template <typename T = int> T get_validationLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_validationLevel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_validationLevel(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_validationLevel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_name() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_name", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_name(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_name", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_resultSceneObject() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_resultSceneObject", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_resultSceneObject(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_resultSceneObject", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Renderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_targetRenderer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetRenderer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_targetRenderer(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_targetRenderer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB2_LogLevel */
				template <typename T = int> T get_LOG_LEVEL() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LOG_LEVEL", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LOG_LEVEL(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LOG_LEVEL", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB_IMeshBakerSettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_settings() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_settings", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB_IMeshBakerSettingsHolder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_settingsHolder() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_settingsHolder", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_settingsHolder(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_settingsHolder", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB2_OutputOptions */
				template <typename T = int> T get_outputOption() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_outputOption", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_outputOption(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_outputOption", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB_RenderType */
				template <typename T = int> T get_renderType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_renderType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_renderType(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_renderType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB2_LightmapOptions */
				template <typename T = int> T get_lightmapOption() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lightmapOption", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_lightmapOption(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lightmapOption", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_doNorm() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_doNorm", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_doNorm(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_doNorm", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_doTan() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_doTan", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_doTan(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_doTan", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_doCol() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_doCol", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_doCol(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_doCol", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_doUV() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_doUV", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_doUV(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_doUV", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_doUV1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_doUV1", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_doUV1(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_doUV1", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T doUV2() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("doUV2", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_doUV3() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_doUV3", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_doUV3(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_doUV3", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_doUV4() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_doUV4", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_doUV4(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_doUV4", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_doUV5() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_doUV5", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_doUV5(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_doUV5", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_doUV6() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_doUV6", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_doUV6(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_doUV6", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_doUV7() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_doUV7", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_doUV7(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_doUV7", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_doUV8() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_doUV8", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_doUV8(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_doUV8", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_doBlendShapes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_doBlendShapes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_doBlendShapes(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_doBlendShapes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB_MeshPivotLocation */
				template <typename T = int> T get_pivotLocationType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pivotLocationType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_pivotLocationType(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pivotLocationType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T get_pivotLocation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pivotLocation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_pivotLocation(BNM::Structures::Unity::Vector3 $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pivotLocation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_clearBuffersAfterBake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clearBuffersAfterBake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_clearBuffersAfterBake(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_clearBuffersAfterBake", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_optimizeAfterBake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_optimizeAfterBake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_optimizeAfterBake(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_optimizeAfterBake", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_uv2UnwrappingParamsHardAngle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uv2UnwrappingParamsHardAngle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_uv2UnwrappingParamsHardAngle(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uv2UnwrappingParamsHardAngle", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_uv2UnwrappingParamsPackMargin() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uv2UnwrappingParamsPackMargin", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_uv2UnwrappingParamsPackMargin(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uv2UnwrappingParamsPackMargin", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_smrNoExtraBonesWhenCombiningMeshRenderers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_smrNoExtraBonesWhenCombiningMeshRenderers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_smrNoExtraBonesWhenCombiningMeshRenderers(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_smrNoExtraBonesWhenCombiningMeshRenderers", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_smrMergeBlendShapesWithSameNames() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_smrMergeBlendShapesWithSameNames", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_smrMergeBlendShapesWithSameNames(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_smrMergeBlendShapesWithSameNames", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.IAssignToMeshCustomizer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_assignToMeshCustomizer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_assignToMeshCustomizer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_assignToMeshCustomizer(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_assignToMeshCustomizer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetLightmapIndex() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLightmapIndex", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearBuffers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearBuffers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearMesh() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearMesh", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearMesh_1(BNM::IL2CPP::Il2CppObject* editorMethods) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearMesh", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](editorMethods);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DisposeRuntimeCreated() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisposeRuntimeCreated", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DestroyMesh() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyMesh", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DestroyMeshEditor(BNM::IL2CPP::Il2CppObject* editorMethods) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyMeshEditor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](editorMethods);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
				template <typename T = void* /*GENERICTYPE*/> T GetObjectsInCombined() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectsInCombined", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetNumObjectsInCombined() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumObjectsInCombined", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetNumVerticesFor(BNM::IL2CPP::Il2CppObject* go) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumVerticesFor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](go);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetNumVerticesFor_1(int instanceID) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumVerticesFor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instanceID);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<DigitalOpus.MB.Core.MB3_MeshCombiner/MBBlendShapeKey,DigitalOpus.MB.Core.MB3_MeshCombiner/MBBlendShapeValue> */
				template <typename T = void* /*GENERICTYPE*/> T BuildSourceBlendShapeToCombinedIndexMap() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildSourceBlendShapeToCombinedIndexMap", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Apply() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Apply_1(BNM::IL2CPP::Il2CppObject* uv2GenerationMethod) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uv2GenerationMethod);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Apply_2(bool triangles, bool vertices, bool normals, bool tangents, bool uvs, bool uv2, bool uv3, bool uv4, bool uv5, bool uv6, bool uv7, bool uv8, bool colors, bool bones, bool blendShapeFlag, BNM::IL2CPP::Il2CppObject* uv2GenerationMethod) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 16);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triangles, vertices, normals, tangents, uvs, uv2, uv3, uv4, uv5, uv6, uv7, uv8, colors, bones, blendShapeFlag, uv2GenerationMethod);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Apply_3(bool triangles, bool vertices, bool normals, bool tangents, bool uvs, bool uv2, bool uv3, bool uv4, bool colors, bool bones, bool blendShapeFlag, BNM::IL2CPP::Il2CppObject* uv2GenerationMethod) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 12);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triangles, vertices, normals, tangents, uvs, uv2, uv3, uv4, colors, bones, blendShapeFlag, uv2GenerationMethod);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UpdateGameObjects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGameObjects", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UpdateGameObjects_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, bool updateBounds) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGameObjects", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, updateBounds);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UpdateGameObjects_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, bool recalcBounds, bool updateVertices, bool updateNormals, bool updateTangents, bool updateUV, bool updateUV2, bool updateUV3, bool updateUV4, bool updateColors, bool updateSkinningInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGameObjects", 11);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, recalcBounds, updateVertices, updateNormals, updateTangents, updateUV, updateUV2, updateUV3, updateUV4, updateColors, updateSkinningInfo);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UpdateGameObjects_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, bool recalcBounds, bool updateVertices, bool updateNormals, bool updateTangents, bool updateUV, bool updateUV2, bool updateUV3, bool updateUV4, bool updateUV5, bool updateUV6, bool updateUV7, bool updateUV8, bool updateColors, bool updateSkinningInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGameObjects", 15);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, recalcBounds, updateVertices, updateNormals, updateTangents, updateUV, updateUV2, updateUV3, updateUV4, updateUV5, updateUV6, updateUV7, updateUV8, updateColors, updateSkinningInfo);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AddDeleteGameObjects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* deleteGOs, bool disableRendererInSource) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDeleteGameObjects", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, deleteGOs, disableRendererInSource);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AddDeleteGameObjectsByID(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* deleteGOinstanceIDs, bool disableRendererInSource) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDeleteGameObjectsByID", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, deleteGOinstanceIDs, disableRendererInSource);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CombinedMeshContains(BNM::IL2CPP::Il2CppObject* go) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombinedMeshContains", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](go);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateSkinnedMeshApproximateBounds() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSkinnedMeshApproximateBounds", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateSkinnedMeshApproximateBoundsFromBones() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSkinnedMeshApproximateBoundsFromBones", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckIntegrity() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIntegrity", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateSkinnedMeshApproximateBoundsFromBounds() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSkinnedMeshApproximateBoundsFromBounds", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T UpdateSkinnedMeshApproximateBoundsFromBonesStatic(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bs, BNM::IL2CPP::Il2CppObject* smr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSkinnedMeshApproximateBoundsFromBonesStatic", 2);
					return __bnm__method__(bs, smr);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T UpdateSkinnedMeshApproximateBoundsFromBoundsStatic(void* /*GENERICTYPE*/ objectsInCombined, BNM::IL2CPP::Il2CppObject* smr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSkinnedMeshApproximateBoundsFromBoundsStatic", 2);
					return __bnm__method__(objectsInCombined, smr);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _CreateTemporaryTextrueBakeResult(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, void* /*GENERICTYPE*/ matsOnTargetRenderer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_CreateTemporaryTextrueBakeResult", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, matsOnTargetRenderer);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Material> */
				template <typename T = void* /*GENERICTYPE*/> T GetMaterialsOnTargetRenderer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaterialsOnTargetRenderer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
