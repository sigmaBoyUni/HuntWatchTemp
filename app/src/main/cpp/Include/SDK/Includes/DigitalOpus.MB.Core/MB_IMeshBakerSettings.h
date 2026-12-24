#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB_IMeshBakerSettings
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB_IMeshBakerSettings", BNM::Image("MeshBakerCore.dll"));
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
				template <typename T = bool> T get_optimizeAfterBake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_optimizeAfterBake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_optimizeAfterBake(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_optimizeAfterBake", 1);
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
