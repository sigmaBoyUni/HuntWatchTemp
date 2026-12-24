#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			class Tessellation

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "Tessellation", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T kEpsilon() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kEpsilon");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_kEpsilon(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kEpsilon");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T kUnusedArc() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kUnusedArc");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_kUnusedArc(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kUnusedArc");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt16 */
				template <typename T = BNM::Types::ushort> static T kSubdivisions() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kSubdivisions");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt16 */
				static void set_kSubdivisions(BNM::Types::ushort value) {
					static BNM::Field<BNM::Types::ushort> __bnm__field__ = StaticClass().GetField("kSubdivisions");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerTessellateRect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerTessellateRect");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerTessellateRect(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerTessellateRect");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerTessellateBorder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerTessellateBorder");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerTessellateBorder(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerTessellateBorder");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.Tessellation/Edges[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_AllEdges() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_AllEdges");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.Tessellation/Edges[] */
				static void set_s_AllEdges(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_AllEdges");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TessellateRect(BNM::IL2CPP::Il2CppObject* rectParams, float posZ, BNM::IL2CPP::Il2CppObject* meshAlloc, bool computeUVs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TessellateRect", 4);
					return __bnm__method__(rectParams, posZ, meshAlloc, computeUVs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TessellateQuad(BNM::IL2CPP::Il2CppObject* rectParams, float posZ, BNM::IL2CPP::Il2CppObject* meshAlloc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TessellateQuad", 3);
					return __bnm__method__(rectParams, posZ, meshAlloc);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TessellateBorder(BNM::IL2CPP::Il2CppObject* borderParams, float posZ, BNM::IL2CPP::Il2CppObject* meshAlloc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TessellateBorder", 3);
					return __bnm__method__(borderParams, posZ, meshAlloc);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TessellateRoundedCorners(BNM::IL2CPP::Il2CppObject* rectParams, float posZ, BNM::IL2CPP::Il2CppObject* mesh, BNM::IL2CPP::Il2CppObject* colorPage, BNM::IL2CPP::Il2CppObject* vertexCount, BNM::IL2CPP::Il2CppObject* indexCount, bool countOnly) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TessellateRoundedCorners", 7);
					return __bnm__method__(rectParams, posZ, mesh, colorPage, vertexCount, indexCount, countOnly);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TessellateRoundedBorders(BNM::IL2CPP::Il2CppObject* border, float posZ, BNM::IL2CPP::Il2CppObject* mesh, BNM::IL2CPP::Il2CppObject* vertexCount, BNM::IL2CPP::Il2CppObject* indexCount, bool countOnly) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TessellateRoundedBorders", 6);
					return __bnm__method__(border, posZ, mesh, vertexCount, indexCount, countOnly);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TessellateRoundedCorner(BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Color32 color, float posZ, BNM::Structures::Unity::Vector2 radius, BNM::IL2CPP::Il2CppObject* mesh, BNM::IL2CPP::Il2CppObject* colorPage, BNM::IL2CPP::Il2CppObject* vertexCount, BNM::IL2CPP::Il2CppObject* indexCount, bool countOnly) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TessellateRoundedCorner", 9);
					return __bnm__method__(rect, color, posZ, radius, mesh, colorPage, vertexCount, indexCount, countOnly);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TessellateRoundedBorder(BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Color32 leftColor, BNM::Structures::Unity::Color32 topColor, float posZ, BNM::Structures::Unity::Vector2 radius, float leftWidth, float topWidth, BNM::IL2CPP::Il2CppObject* mesh, BNM::IL2CPP::Il2CppObject* leftColorPage, BNM::IL2CPP::Il2CppObject* topColorPage, BNM::IL2CPP::Il2CppObject* vertexCount, BNM::IL2CPP::Il2CppObject* indexCount, bool countOnly) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TessellateRoundedBorder", 13);
					return __bnm__method__(rect, leftColor, topColor, posZ, radius, leftWidth, topWidth, mesh, leftColorPage, topColorPage, vertexCount, indexCount, countOnly);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> static T IntersectLines(BNM::Structures::Unity::Vector2 p0, BNM::Structures::Unity::Vector2 p1, BNM::Structures::Unity::Vector2 p2, BNM::Structures::Unity::Vector2 p3) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntersectLines", 4);
					return __bnm__method__(p0, p1, p2, p3);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T LooseCompare(float a, float b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LooseCompare", 2);
					return __bnm__method__(a, b);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TessellateComplexBorderCorner(BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Vector2 radius, float leftWidth, float topWidth, BNM::Structures::Unity::Color32 leftColor, BNM::Structures::Unity::Color32 topColor, float posZ, BNM::IL2CPP::Il2CppObject* mesh, BNM::IL2CPP::Il2CppObject* leftColorPage, BNM::IL2CPP::Il2CppObject* topColorPage, BNM::IL2CPP::Il2CppObject* vertexCount, BNM::IL2CPP::Il2CppObject* indexCount, bool countOnly) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TessellateComplexBorderCorner", 13);
					return __bnm__method__(rect, radius, leftWidth, topWidth, leftColor, topColor, posZ, mesh, leftColorPage, topColorPage, vertexCount, indexCount, countOnly);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TessellateQuad_1(BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Color32 color, float posZ, BNM::IL2CPP::Il2CppObject* mesh, BNM::IL2CPP::Il2CppObject* colorPage, BNM::IL2CPP::Il2CppObject* vertexCount, BNM::IL2CPP::Il2CppObject* indexCount, bool countOnly) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TessellateQuad", 8);
					return __bnm__method__(rect, color, posZ, mesh, colorPage, vertexCount, indexCount, countOnly);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TessellateQuad_2(BNM::Structures::Unity::Rect rect, int smoothedEdges, BNM::Structures::Unity::Color32 color, float posZ, BNM::IL2CPP::Il2CppObject* mesh, BNM::IL2CPP::Il2CppObject* colorPage, BNM::IL2CPP::Il2CppObject* vertexCount, BNM::IL2CPP::Il2CppObject* indexCount, bool countOnly) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TessellateQuad", 9);
					return __bnm__method__(rect, smoothedEdges, color, posZ, mesh, colorPage, vertexCount, indexCount, countOnly);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T EdgesCount(int edges) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EdgesCount", 1);
					return __bnm__method__(edges);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TessellateQuad_3(BNM::Structures::Unity::Rect rect, int smoothedEdges, void* /*POINTER*/ offsets, BNM::Structures::Unity::Color32 color, float posZ, BNM::IL2CPP::Il2CppObject* mesh, BNM::IL2CPP::Il2CppObject* colorPage, BNM::IL2CPP::Il2CppObject* vertexCount, BNM::IL2CPP::Il2CppObject* indexCount, bool countOnly) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TessellateQuad", 10);
					return __bnm__method__(rect, smoothedEdges, offsets, color, posZ, mesh, colorPage, vertexCount, indexCount, countOnly);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T EncodeStraightArc(BNM::IL2CPP::Il2CppObject* v0, BNM::IL2CPP::Il2CppObject* v1, BNM::IL2CPP::Il2CppObject* center, float radius) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncodeStraightArc", 4);
					return __bnm__method__(v0, v1, center, radius);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ExpandTriangle(BNM::IL2CPP::Il2CppObject* v0, BNM::IL2CPP::Il2CppObject* v1, BNM::Structures::Unity::Vector3 center, float factor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpandTriangle", 4);
					return __bnm__method__(v0, v1, center, factor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TessellateQuadSingleEdge(BNM::Structures::Unity::Rect rect, int smoothedEdge, BNM::Structures::Unity::Color32 color, float posZ, BNM::IL2CPP::Il2CppObject* mesh, BNM::IL2CPP::Il2CppObject* colorPage, BNM::IL2CPP::Il2CppObject* vertexCount, BNM::IL2CPP::Il2CppObject* indexCount, bool countOnly) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TessellateQuadSingleEdge", 9);
					return __bnm__method__(rect, smoothedEdge, color, posZ, mesh, colorPage, vertexCount, indexCount, countOnly);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TessellateStraightBorder(BNM::Structures::Unity::Rect rect, int smoothedEdge, float miterOffset, BNM::Structures::Unity::Color color, float posZ, BNM::IL2CPP::Il2CppObject* mesh, BNM::IL2CPP::Il2CppObject* colorPage, BNM::IL2CPP::Il2CppObject* vertexCount, BNM::IL2CPP::Il2CppObject* indexCount, bool countOnly) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TessellateStraightBorder", 10);
					return __bnm__method__(rect, smoothedEdge, miterOffset, color, posZ, mesh, colorPage, vertexCount, indexCount, countOnly);
				}
				/* @brief Orig Type: UnityEngine.Vector4 */
				template <typename T = BNM::Structures::Unity::Vector4> static T GetInterpolatedCircle(BNM::Structures::Unity::Vector2 p, BNM::IL2CPP::Il2CppObject* v0, BNM::IL2CPP::Il2CppObject* v1, BNM::IL2CPP::Il2CppObject* v2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInterpolatedCircle", 4);
					return __bnm__method__(p, v0, v1, v2);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ComputeBarycentricCoordinates(BNM::Structures::Unity::Vector2 p, BNM::Structures::Unity::Vector2 a, BNM::Structures::Unity::Vector2 b, BNM::Structures::Unity::Vector2 c, BNM::IL2CPP::Il2CppObject** u, BNM::IL2CPP::Il2CppObject** v, BNM::IL2CPP::Il2CppObject** w) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeBarycentricCoordinates", 7);
					return __bnm__method__(p, a, b, c, u, v, w);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TessellateFilledFan(BNM::Structures::Unity::Vector2 center, BNM::Structures::Unity::Vector2 radius, BNM::Structures::Unity::Vector2 miterOffset, float leftWidth, float topWidth, BNM::Structures::Unity::Color32 leftColor, BNM::Structures::Unity::Color32 topColor, float posZ, BNM::IL2CPP::Il2CppObject* mesh, BNM::IL2CPP::Il2CppObject* leftColorPage, BNM::IL2CPP::Il2CppObject* topColorPage, BNM::IL2CPP::Il2CppObject* vertexCount, BNM::IL2CPP::Il2CppObject* indexCount, bool countOnly) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TessellateFilledFan", 14);
					return __bnm__method__(center, radius, miterOffset, leftWidth, topWidth, leftColor, topColor, posZ, mesh, leftColorPage, topColorPage, vertexCount, indexCount, countOnly);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TessellateBorderedFan(BNM::Structures::Unity::Vector2 center, BNM::Structures::Unity::Vector2 outerRadius, float leftWidth, float topWidth, BNM::Structures::Unity::Color32 leftColor, BNM::Structures::Unity::Color32 topColor, float posZ, BNM::IL2CPP::Il2CppObject* mesh, BNM::IL2CPP::Il2CppObject* leftColorPage, BNM::IL2CPP::Il2CppObject* topColorPage, BNM::IL2CPP::Il2CppObject* vertexCount, BNM::IL2CPP::Il2CppObject* indexCount, bool countOnly) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TessellateBorderedFan", 13);
					return __bnm__method__(center, outerRadius, leftWidth, topWidth, leftColor, topColor, posZ, mesh, leftColorPage, topColorPage, vertexCount, indexCount, countOnly);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MirrorVertices(BNM::Structures::Unity::Rect rect, void* /*GENERICTYPE*/ vertices, int vertexStart, int vertexCount, bool flipHorizontal) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MirrorVertices", 5);
					return __bnm__method__(rect, vertices, vertexStart, vertexCount, flipHorizontal);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FlipWinding(void* /*GENERICTYPE*/ indices, int indexStart, int indexCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlipWinding", 3);
					return __bnm__method__(indices, indexStart, indexCount);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ComputeUVs(BNM::Structures::Unity::Rect tessellatedRect, BNM::Structures::Unity::Rect textureRect, BNM::Structures::Unity::Rect uvRegion, void* /*GENERICTYPE*/ vertices) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeUVs", 4);
					return __bnm__method__(tessellatedRect, textureRect, uvRegion, vertices);
				}
				
			};
		}
	}
}
