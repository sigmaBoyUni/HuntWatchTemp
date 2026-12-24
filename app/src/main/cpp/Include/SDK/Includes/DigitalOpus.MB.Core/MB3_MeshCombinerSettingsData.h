#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_MeshCombinerSettingsData : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_MeshCombinerSettingsData", BNM::Image("MeshBakerCore.dll"));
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
				
			};
		}
	}
}
