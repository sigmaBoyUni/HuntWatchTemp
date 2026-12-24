#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			class MeshBuilder

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "MeshBuilder", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_VectorGraphics9Slice() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_VectorGraphics9Slice");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_VectorGraphics9Slice(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_VectorGraphics9Slice");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_VectorGraphicsSplitTriangle() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_VectorGraphicsSplitTriangle");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_VectorGraphicsSplitTriangle(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_VectorGraphicsSplitTriangle");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_VectorGraphicsScaleTriangle() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_VectorGraphicsScaleTriangle");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_VectorGraphicsScaleTriangle(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_VectorGraphicsScaleTriangle");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_VectorGraphicsStretch() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_VectorGraphicsStretch");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_VectorGraphicsStretch(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_VectorGraphicsStretch");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T s_MaxTextMeshVertices() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MaxTextMeshVertices");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_s_MaxTextMeshVertices(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_MaxTextMeshVertices");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt16[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T slicedQuadIndices() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("slicedQuadIndices");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt16[] */
				static void set_slicedQuadIndices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("slicedQuadIndices");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T k_TexCoordSlicesX() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_TexCoordSlicesX");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single[] */
				static void set_k_TexCoordSlicesX(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("k_TexCoordSlicesX");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T k_TexCoordSlicesY() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_TexCoordSlicesY");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single[] */
				static void set_k_TexCoordSlicesY(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("k_TexCoordSlicesY");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T k_PositionSlicesX() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_PositionSlicesX");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single[] */
				static void set_k_PositionSlicesX(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("k_PositionSlicesX");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T k_PositionSlicesY() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_PositionSlicesY");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single[] */
				static void set_k_PositionSlicesY(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("k_PositionSlicesY");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.MeshBuilder/VertexClipEdge[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_AllClipEdges() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_AllClipEdges");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.MeshBuilder/VertexClipEdge[] */
				static void set_s_AllClipEdges(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_AllClipEdges");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MakeBorder(BNM::IL2CPP::Il2CppObject* borderParams, float posZ, BNM::IL2CPP::Il2CppObject* meshAlloc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeBorder", 3);
					return __bnm__method__(borderParams, posZ, meshAlloc);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MakeSolidRect(BNM::IL2CPP::Il2CppObject* rectParams, float posZ, BNM::IL2CPP::Il2CppObject* meshAlloc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeSolidRect", 3);
					return __bnm__method__(rectParams, posZ, meshAlloc);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MakeTexturedRect(BNM::IL2CPP::Il2CppObject* rectParams, float posZ, BNM::IL2CPP::Il2CppObject* meshAlloc, BNM::IL2CPP::Il2CppObject* colorPage) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeTexturedRect", 4);
					return __bnm__method__(rectParams, posZ, meshAlloc, colorPage);
				}
				/* @brief Orig Type: UnityEngine.UIElements.Vertex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ConvertTextVertexToUIRVertex(BNM::IL2CPP::Il2CppObject* info, int index, BNM::Structures::Unity::Vector2 offset, int flags, bool isDynamicColor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertTextVertexToUIRVertex", 5);
					return __bnm__method__(info, index, offset, flags, isDynamicColor);
				}
				/* @brief Orig Type: UnityEngine.UIElements.Vertex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ConvertTextVertexToUIRVertex_1(BNM::IL2CPP::Il2CppObject* textVertex, BNM::Structures::Unity::Vector2 offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertTextVertexToUIRVertex", 2);
					return __bnm__method__(textVertex, offset);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T LimitTextVertices(int vertexCount, bool logTruncation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LimitTextVertices", 2);
					return __bnm__method__(vertexCount, logTruncation);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MakeText(BNM::IL2CPP::Il2CppObject* meshInfo, BNM::Structures::Unity::Vector2 offset, BNM::IL2CPP::Il2CppObject* meshAlloc, int flags, bool isDynamicColor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeText", 5);
					return __bnm__method__(meshInfo, offset, meshAlloc, flags, isDynamicColor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MakeText_1(void* /*GENERICTYPE*/ uiVertices, BNM::Structures::Unity::Vector2 offset, BNM::IL2CPP::Il2CppObject* meshAlloc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeText", 3);
					return __bnm__method__(uiVertices, offset, meshAlloc);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T UpdateText(void* /*GENERICTYPE*/ uiVertices, BNM::Structures::Unity::Vector2 offset, BNM::IL2CPP::Il2CppObject* transform, BNM::Structures::Unity::Color32 xformClipPages, BNM::Structures::Unity::Color32 ids, BNM::Structures::Unity::Color32 flags, BNM::Structures::Unity::Color32 opacityPageSettingIndex, void* /*GENERICTYPE*/ vertices) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateText", 8);
					return __bnm__method__(uiVertices, offset, transform, xformClipPages, ids, flags, opacityPageSettingIndex, vertices);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MakeQuad(BNM::Structures::Unity::Rect rcPosition, BNM::Structures::Unity::Rect rcTexCoord, BNM::Structures::Unity::Color color, float posZ, BNM::IL2CPP::Il2CppObject* meshAlloc, BNM::IL2CPP::Il2CppObject* colorPage) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeQuad", 6);
					return __bnm__method__(rcPosition, rcTexCoord, color, posZ, meshAlloc, colorPage);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MakeSlicedQuad(BNM::IL2CPP::Il2CppObject* rectParams, float posZ, BNM::IL2CPP::Il2CppObject* meshAlloc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeSlicedQuad", 3);
					return __bnm__method__(rectParams, posZ, meshAlloc);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MakeVectorGraphics(BNM::IL2CPP::Il2CppObject* rectParams, int settingIndexOffset, BNM::IL2CPP::Il2CppObject* meshAlloc, BNM::IL2CPP::Il2CppObject** finalVertexCount, BNM::IL2CPP::Il2CppObject** finalIndexCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeVectorGraphics", 5);
					return __bnm__method__(rectParams, settingIndexOffset, meshAlloc, finalVertexCount, finalIndexCount);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MakeVectorGraphicsStretchBackground(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* svgVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* svgIndices, float svgWidth, float svgHeight, BNM::Structures::Unity::Rect targetRect, BNM::Structures::Unity::Rect sourceUV, int scaleMode, BNM::Structures::Unity::Color tint, int settingIndexOffset, BNM::IL2CPP::Il2CppObject* meshAlloc, BNM::IL2CPP::Il2CppObject** finalVertexCount, BNM::IL2CPP::Il2CppObject** finalIndexCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeVectorGraphicsStretchBackground", 12);
					return __bnm__method__(svgVertices, svgIndices, svgWidth, svgHeight, targetRect, sourceUV, scaleMode, tint, settingIndexOffset, meshAlloc, finalVertexCount, finalIndexCount);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SplitTriangle(void* /*POINTER*/ vertices, void* /*POINTER*/ indices, BNM::IL2CPP::Il2CppObject* vertexCount, int indexToProcess, BNM::IL2CPP::Il2CppObject* indexCount, float svgWidth, float svgHeight, BNM::Structures::Unity::Vector4 sliceLTRB, int sliceIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitTriangle", 9);
					return __bnm__method__(vertices, indices, vertexCount, indexToProcess, indexCount, svgWidth, svgHeight, sliceLTRB, sliceIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ScaleSplittedTriangles(void* /*POINTER*/ vertices, int vertexCount, float svgWidth, float svgHeight, BNM::Structures::Unity::Rect targetRect, BNM::Structures::Unity::Vector4 sliceLTRB) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScaleSplittedTriangles", 6);
					return __bnm__method__(vertices, vertexCount, svgWidth, svgHeight, targetRect, sliceLTRB);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MakeVectorGraphics9SliceBackground(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* svgVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* svgIndices, float svgWidth, float svgHeight, BNM::Structures::Unity::Rect targetRect, BNM::Structures::Unity::Vector4 sliceLTRB, bool stretch, BNM::Structures::Unity::Color tint, int settingIndexOffset, BNM::IL2CPP::Il2CppObject* meshAlloc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeVectorGraphics9SliceBackground", 10);
					return __bnm__method__(svgVertices, svgIndices, svgWidth, svgHeight, targetRect, sliceLTRB, stretch, tint, settingIndexOffset, meshAlloc);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.MeshBuilder/ClipCounts */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T UpperBoundApproximateRectClippingResults(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices, BNM::Structures::Unity::Vector4 clipRectMinMax) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpperBoundApproximateRectClippingResults", 3);
					return __bnm__method__(vertices, indices, clipRectMinMax);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RectClip(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices, BNM::Structures::Unity::Vector4 clipRectMinMax, BNM::IL2CPP::Il2CppObject* mwd, BNM::IL2CPP::Il2CppObject* cc, BNM::IL2CPP::Il2CppObject* newVertexCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RectClip", 6);
					return __bnm__method__(vertices, indices, clipRectMinMax, mwd, cc, newVertexCount);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RectClipTriangle(void* /*POINTER*/ vt, void* /*POINTER*/ it, BNM::Structures::Unity::Vector4 clipRectMinMax, BNM::IL2CPP::Il2CppObject* mwd, BNM::IL2CPP::Il2CppObject* nextNewVertex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RectClipTriangle", 5);
					return __bnm__method__(vt, it, clipRectMinMax, mwd, nextNewVertex);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T GetVertexBaryCentricCoordinates(void* /*POINTER*/ vt, float x, float y) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertexBaryCentricCoordinates", 3);
					return __bnm__method__(vt, x, y);
				}
				/* @brief Orig Type: UnityEngine.UIElements.Vertex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T InterpolateVertexInTriangle(void* /*POINTER*/ vt, float x, float y, BNM::Structures::Unity::Vector3 uvw) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InterpolateVertexInTriangle", 4);
					return __bnm__method__(vt, x, y, uvw);
				}
				/* @brief Orig Type: UnityEngine.UIElements.Vertex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T InterpolateVertexInTriangleEdge(void* /*POINTER*/ vt, int e0, int e1, float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InterpolateVertexInTriangleEdge", 4);
					return __bnm__method__(vt, e0, e1, t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T IntersectSegments(float ax, float ay, float bx, float by, float cx, float cy, float dx, float dy) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntersectSegments", 8);
					return __bnm__method__(ax, ay, bx, by, cx, cy, dx, dy);
				}
				
			};
		}
	}
}
