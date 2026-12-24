#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			namespace Implementation {
				class CommandGenerator

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.UIElements.UIR.Implementation", "CommandGenerator", BNM::Image("UnityEngine.UIElementsModule.dll"));
					}
					
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_ConvertEntriesToCommandsMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ConvertEntriesToCommandsMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_k_ConvertEntriesToCommandsMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_ConvertEntriesToCommandsMarker");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_NudgeVerticesMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_NudgeVerticesMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_k_NudgeVerticesMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_NudgeVerticesMarker");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_ComputeTransformMatrixMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ComputeTransformMatrixMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_k_ComputeTransformMatrixMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_ComputeTransformMatrixMarker");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Material */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_blitMaterial_LinearToGamma() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_blitMaterial_LinearToGamma");
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Material */
					static void set_s_blitMaterial_LinearToGamma(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_blitMaterial_LinearToGamma");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Material */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_blitMaterial_GammaToLinear() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_blitMaterial_GammaToLinear");
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Material */
					static void set_s_blitMaterial_GammaToLinear(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_blitMaterial_GammaToLinear");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Material */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_blitMaterial_NoChange() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_blitMaterial_NoChange");
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Material */
					static void set_s_blitMaterial_NoChange(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_blitMaterial_NoChange");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Shader */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_blitShader() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_blitShader");
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Shader */
					static void set_s_blitShader(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_blitShader");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T GetVerticesTransformInfo(BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject** transform) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVerticesTransformInfo", 2);
						return __bnm__method__(ve, transform);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T ComputeTransformMatrix(BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject* ancestor, BNM::IL2CPP::Il2CppObject** result) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeTransformMatrix", 3);
						return __bnm__method__(ve, ancestor, result);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T IsParentOrAncestorOf(BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject* child) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsParentOrAncestorOf", 2);
						return __bnm__method__(ve, child);
					}
					/* @brief Orig Type: UnityEngine.UIElements.UIR.Implementation.UIRStylePainter/ClosingInfo */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T PaintElement(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject* stats) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PaintElement", 3);
						return __bnm__method__(renderChain, ve, stats);
					}
					/* @brief Orig Type: UnityEngine.Material */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateBlitShader(float colorConversion) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateBlitShader", 1);
						return __bnm__method__(colorConversion);
					}
					/* @brief Orig Type: UnityEngine.Material */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetBlitMaterial(int mode) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBlitMaterial", 1);
						return __bnm__method__(mode);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T ClosePaintElement(BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject* closingInfo, BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* stats) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosePaintElement", 4);
						return __bnm__method__(ve, closingInfo, renderChain, stats);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T UpdateOrAllocate(BNM::IL2CPP::Il2CppObject* data, int vertexCount, int indexCount, BNM::IL2CPP::Il2CppObject* device, BNM::IL2CPP::Il2CppObject** verts, BNM::IL2CPP::Il2CppObject** indices, BNM::IL2CPP::Il2CppObject** indexOffset, BNM::IL2CPP::Il2CppObject* stats) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateOrAllocate", 8);
						return __bnm__method__(data, vertexCount, indexCount, device, verts, indices, indexOffset, stats);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T CopyTransformVertsPos(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ target, BNM::IL2CPP::Il2CppObject* mat, BNM::Structures::Unity::Color32 xformClipPages, BNM::Structures::Unity::Color32 ids, BNM::Structures::Unity::Color32 addFlags, BNM::Structures::Unity::Color32 opacityPage, BNM::Structures::Unity::Color32 textCoreSettingsPage, bool isText, float textureId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTransformVertsPos", 10);
						return __bnm__method__(source, target, mat, xformClipPages, ids, addFlags, opacityPage, textCoreSettingsPage, isText, textureId);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T CopyTransformVertsPosAndVec(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ target, BNM::IL2CPP::Il2CppObject* mat, BNM::Structures::Unity::Color32 xformClipPages, BNM::Structures::Unity::Color32 ids, BNM::Structures::Unity::Color32 addFlags, BNM::Structures::Unity::Color32 opacityPage, BNM::Structures::Unity::Color32 textCoreSettingsPage, bool isText, float textureId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTransformVertsPosAndVec", 10);
						return __bnm__method__(source, target, mat, xformClipPages, ids, addFlags, opacityPage, textCoreSettingsPage, isText, textureId);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T CopyTriangleIndicesFlipWindingOrder(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ target, int indexOffset) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTriangleIndicesFlipWindingOrder", 3);
						return __bnm__method__(source, target, indexOffset);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T CopyTriangleIndices(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ target, int indexOffset) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTriangleIndices", 3);
						return __bnm__method__(source, target, indexOffset);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T NudgeVerticesToNewSpace(BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject* device) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NudgeVerticesToNewSpace", 2);
						return __bnm__method__(ve, device);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T DoNudgeVertices(BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject* device, BNM::IL2CPP::Il2CppObject* mesh, BNM::IL2CPP::Il2CppObject* nudgeTransform) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoNudgeVertices", 4);
						return __bnm__method__(ve, device, mesh, nudgeTransform);
					}
					/* @brief Orig Type: UnityEngine.UIElements.UIR.RenderChainCommand */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T InjectMeshDrawCommand(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject* cmdPrev, BNM::IL2CPP::Il2CppObject* cmdNext, BNM::IL2CPP::Il2CppObject* mesh, int indexCount, int indexOffset, BNM::IL2CPP::Il2CppObject* material, BNM::IL2CPP::Il2CppObject* texture, BNM::IL2CPP::Il2CppObject* font, int stencilRef) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectMeshDrawCommand", 11);
						return __bnm__method__(renderChain, ve, cmdPrev, cmdNext, mesh, indexCount, indexOffset, material, texture, font, stencilRef);
					}
					/* @brief Orig Type: UnityEngine.UIElements.UIR.RenderChainCommand */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T InjectClosingMeshDrawCommand(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject* cmdPrev, BNM::IL2CPP::Il2CppObject* cmdNext, BNM::IL2CPP::Il2CppObject* mesh, int indexCount, int indexOffset, BNM::IL2CPP::Il2CppObject* material, BNM::IL2CPP::Il2CppObject* texture, BNM::IL2CPP::Il2CppObject* font, int stencilRef) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectClosingMeshDrawCommand", 11);
						return __bnm__method__(renderChain, ve, cmdPrev, cmdNext, mesh, indexCount, indexOffset, material, texture, font, stencilRef);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T FindCommandInsertionPoint(BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject** prev, BNM::IL2CPP::Il2CppObject** next) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindCommandInsertionPoint", 3);
						return __bnm__method__(ve, prev, next);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T FindClosingCommandInsertionPoint(BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject** prev, BNM::IL2CPP::Il2CppObject** next) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindClosingCommandInsertionPoint", 3);
						return __bnm__method__(ve, prev, next);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T InjectCommandInBetween(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* cmd, BNM::IL2CPP::Il2CppObject* prev, BNM::IL2CPP::Il2CppObject* next) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectCommandInBetween", 4);
						return __bnm__method__(renderChain, cmd, prev, next);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T InjectClosingCommandInBetween(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* cmd, BNM::IL2CPP::Il2CppObject* prev, BNM::IL2CPP::Il2CppObject* next) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectClosingCommandInBetween", 4);
						return __bnm__method__(renderChain, cmd, prev, next);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T ResetCommands(BNM::IL2CPP::Il2CppObject* renderChain, BNM::IL2CPP::Il2CppObject* ve) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetCommands", 2);
						return __bnm__method__(renderChain, ve);
					}
					
				};
			}
		}
	}
}
