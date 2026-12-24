#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class RecastGraph : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "RecastGraph", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T characterRadius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("characterRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_characterRadius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("characterRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T contourMaxError() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("contourMaxError");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_contourMaxError(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("contourMaxError");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T cellSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cellSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_cellSize(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("cellSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T walkableHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("walkableHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_walkableHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("walkableHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T walkableClimb() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("walkableClimb");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_walkableClimb(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("walkableClimb");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxSlope() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxSlope");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxSlope(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxSlope");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxEdgeLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxEdgeLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxEdgeLength(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxEdgeLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T minRegionSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minRegionSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_minRegionSize(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minRegionSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T editorTileSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("editorTileSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_editorTileSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("editorTileSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T tileSizeX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tileSizeX");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_tileSizeX(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("tileSizeX");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T tileSizeZ() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tileSizeZ");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_tileSizeZ(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("tileSizeZ");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T useTiles() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useTiles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_useTiles(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useTiles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T scanEmptyGraph() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("scanEmptyGraph");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_scanEmptyGraph(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("scanEmptyGraph");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.RecastGraph/RelevantGraphSurfaceMode */
		template <typename T = int> T relevantGraphSurfaceMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("relevantGraphSurfaceMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.RecastGraph/RelevantGraphSurfaceMode */
		void set_relevantGraphSurfaceMode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("relevantGraphSurfaceMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T rasterizeColliders() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rasterizeColliders");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_rasterizeColliders(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("rasterizeColliders");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T rasterizeMeshes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rasterizeMeshes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_rasterizeMeshes(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("rasterizeMeshes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T rasterizeTerrain() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rasterizeTerrain");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_rasterizeTerrain(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("rasterizeTerrain");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T rasterizeTrees() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rasterizeTrees");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_rasterizeTrees(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("rasterizeTrees");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T colliderRasterizeDetail() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colliderRasterizeDetail");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_colliderRasterizeDetail(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("colliderRasterizeDetail");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LayerMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T mask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LayerMask */
		void set_mask(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T tagMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tagMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
		void set_tagMask(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("tagMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T terrainSampleSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("terrainSampleSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_terrainSampleSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("terrainSampleSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T rotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_rotation(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("rotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T forcedBoundsCenter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("forcedBoundsCenter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_forcedBoundsCenter(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("forcedBoundsCenter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Voxels.Voxelize */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T globalVox() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("globalVox");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Voxels.Voxelize */
		void set_globalVox(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("globalVox");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T BorderVertexMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BorderVertexMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_BorderVertexMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BorderVertexMask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T BorderVertexOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BorderVertexOffset");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_BorderVertexOffset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BorderVertexOffset");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.NavmeshTile> */
		template <typename T = void* /*GENERICTYPE*/> T stagingTiles() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stagingTiles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.NavmeshTile> */
		void set_stagingTiles(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("stagingTiles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_RecalculateNormals() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RecalculateNormals", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_TileWorldSizeX() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TileWorldSizeX", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_TileWorldSizeZ() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TileWorldSizeZ", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_MaxTileConnectionEdgeDistance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxTileConnectionEdgeDistance", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Bounds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_forcedBounds() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_forcedBounds", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T ClosestPointOnNode(BNM::IL2CPP::Il2CppObject* node, BNM::Structures::Unity::Vector3 pos) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointOnNode", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, pos);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ContainsPoint(BNM::IL2CPP::Il2CppObject* node, BNM::Structures::Unity::Vector3 pos) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsPoint", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, pos);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SnapForceBoundsToScene() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SnapForceBoundsToScene", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Pathfinding.GraphUpdateThreading */
		template <typename T = int> T Pathfinding_IUpdatableGraph_CanUpdateAsync(BNM::IL2CPP::Il2CppObject* o) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IUpdatableGraph.CanUpdateAsync", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IUpdatableGraph_UpdateAreaInit(BNM::IL2CPP::Il2CppObject* o) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IUpdatableGraph.UpdateAreaInit", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IUpdatableGraph_UpdateArea(BNM::IL2CPP::Il2CppObject* guo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IUpdatableGraph.UpdateArea", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](guo);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IUpdatableGraph_UpdateAreaPost(BNM::IL2CPP::Il2CppObject* guo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IUpdatableGraph.UpdateAreaPost", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](guo);
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Pathfinding.Progress> */
		template <typename T = void* /*GENERICTYPE*/> T ScanInternal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanInternal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Pathfinding.Util.GraphTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CalculateTransform() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateTransform", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeTileInfo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeTileInfo", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Voxels.RasterizationMesh>[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T PutMeshesIntoTileBuckets(void* /*GENERICTYPE*/ meshes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PutMeshesIntoTileBuckets", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](meshes);
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Pathfinding.Progress> */
		template <typename T = void* /*GENERICTYPE*/> T ScanAllTiles() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanAllTiles", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Voxels.RasterizationMesh> */
		template <typename T = void* /*GENERICTYPE*/> T CollectMeshes(BNM::IL2CPP::Il2CppObject* bounds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CollectMeshes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bounds);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_CellHeight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CellHeight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_CharacterRadiusInVoxels() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CharacterRadiusInVoxels", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_TileBorderSizeInVoxels() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TileBorderSizeInVoxels", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_TileBorderSizeInWorldUnits() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TileBorderSizeInWorldUnits", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Bounds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CalculateTileBoundsWithBorder(int x, int z) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateTileBoundsWithBorder", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z);
		}
		/* @brief Orig Type: Pathfinding.NavmeshTile */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BuildTileMesh(BNM::IL2CPP::Il2CppObject* vox, int x, int z, int threadIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildTileMesh", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vox, x, z, threadIndex);
		}
		/* @brief Orig Type: Pathfinding.NavmeshTile */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateTile(BNM::IL2CPP::Il2CppObject* vox, BNM::IL2CPP::Il2CppObject* mesh, int x, int z, int threadIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateTile", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vox, mesh, x, z, threadIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeserializeSettingsCompatibility(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeSettingsCompatibility", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		
	};
}
