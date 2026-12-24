#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Util {
		class TileHandler : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Util", "TileHandler", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.NavmeshBase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T graph() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graph");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.NavmeshBase */
			void set_graph(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("graph");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T tileXCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tileXCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_tileXCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("tileXCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T tileZCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tileZCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_tileZCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("tileZCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.Clipper */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T clipper() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clipper");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.Clipper */
			void set_clipper(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("clipper");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Pathfinding.Int2,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T cached_Int2_int_dict() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cached_Int2_int_dict");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Pathfinding.Int2,System.Int32> */
			void set_cached_Int2_int_dict(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("cached_Int2_int_dict");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Util.TileHandler/TileType[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T activeTileTypes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activeTileTypes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Util.TileHandler/TileType[] */
			void set_activeTileTypes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("activeTileTypes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T activeTileRotations() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activeTileRotations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set_activeTileRotations(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("activeTileRotations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T activeTileOffsets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activeTileOffsets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set_activeTileOffsets(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("activeTileOffsets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T reloadedInBatch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reloadedInBatch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean[] */
			void set_reloadedInBatch(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("reloadedInBatch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Util.GridLookup`1<Pathfinding.NavmeshClipper> */
			template <typename T = void* /*GENERICTYPE*/> T cuts() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cuts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Util.GridLookup`1<Pathfinding.NavmeshClipper> */
			void set_cuts(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("cuts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T batchDepth() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("batchDepth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_batchDepth(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("batchDepth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Voxels.Int3PolygonClipper */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T simpleClipper() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("simpleClipper");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Voxels.Int3PolygonClipper */
			void set_simpleClipper(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("simpleClipper");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isBatching() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isBatching", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isValid() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isValid", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRecalculatedTiles(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* recalculatedTiles) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRecalculatedTiles", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](recalculatedTiles);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetActiveRotation(BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActiveRotation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
			}
			/* @brief Orig Type: Pathfinding.Util.TileHandler/TileType */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T RegisterTileType(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* centerOffset, int width, int depth) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterTileType", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, centerOffset, width, depth);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CreateTileTypesFromGraph() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateTileTypesFromGraph", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateTileType(BNM::IL2CPP::Il2CppObject* tile) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTileType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tile);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartBatchLoad() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartBatchLoad", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndBatchLoad() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndBatchLoad", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Pathfinding.Util.TileHandler/CuttingResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CutPoly(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tris, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* extraShape, BNM::IL2CPP::Il2CppObject* graphTransform, BNM::IL2CPP::Il2CppObject* tiles, int mode, int perturbate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CutPoly", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](verts, tris, extraShape, graphTransform, tiles, mode, perturbate);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Util.TileHandler/Cut> */
			template <typename T = void* /*GENERICTYPE*/> static T PrepareNavmeshCutsForCutting(void* /*GENERICTYPE*/ navmeshCuts, BNM::IL2CPP::Il2CppObject* transform, BNM::IL2CPP::Il2CppObject* cutSpaceBounds, int perturbate, bool anyNavmeshAdds) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareNavmeshCutsForCutting", 5);
				return __bnm__method__(navmeshCuts, transform, cutSpaceBounds, perturbate, anyNavmeshAdds);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PoolPolygon(BNM::IL2CPP::Il2CppObject* polygon, void* /*GENERICTYPE*/ pool) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PoolPolygon", 2);
				return __bnm__method__(polygon, pool);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CutAll(void* /*GENERICTYPE*/ poly, void* /*GENERICTYPE*/ intersectingCutIndices, void* /*GENERICTYPE*/ cuts, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CutAll", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](poly, intersectingCutIndices, cuts, result);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CutDual(void* /*GENERICTYPE*/ poly, void* /*GENERICTYPE*/ tmpIntersectingCuts, void* /*GENERICTYPE*/ cuts, bool hasDual, void* /*GENERICTYPE*/ intermediateResult, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CutDual", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](poly, tmpIntersectingCuts, cuts, hasDual, intermediateResult, result);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CutExtra(void* /*GENERICTYPE*/ poly, void* /*GENERICTYPE*/ extraClipShape, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CutExtra", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](poly, extraClipShape, result);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ClipAgainstRectangle(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* clipIn, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* clipOut, BNM::IL2CPP::Il2CppObject* size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClipAgainstRectangle", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipIn, clipOut, size);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CopyMesh(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* triangles, void* /*GENERICTYPE*/ outVertices, void* /*GENERICTYPE*/ outTriangles) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyMesh", 4);
				return __bnm__method__(vertices, triangles, outVertices, outTriangles);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DelaunayRefinement(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tris, BNM::IL2CPP::Il2CppObject* tCount, bool delaunay, bool colinear) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DelaunayRefinement", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](verts, tris, tCount, delaunay, colinear);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearTile(int x, int z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearTile", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReloadInBounds(BNM::IL2CPP::Il2CppObject* bounds) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReloadInBounds", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bounds);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReloadInBounds_1(BNM::IL2CPP::Il2CppObject* tiles) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReloadInBounds", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tiles);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReloadTile(int x, int z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReloadTile", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LoadTile(BNM::IL2CPP::Il2CppObject* tile, int x, int z, int rotation, int yoffset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadTile", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tile, x, z, rotation, yoffset);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartBatchLoadb__23_0(bool force) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<StartBatchLoad>b__23_0", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](force);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T EndBatchLoadb__24_0(BNM::IL2CPP::Il2CppObject* ctx, bool force) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<EndBatchLoad>b__24_0", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx, force);
			}
			
		};
	}
}
