#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class NavmeshBase : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "NavmeshBase", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T VertexIndexMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VertexIndexMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_VertexIndexMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("VertexIndexMask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T TileIndexMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TileIndexMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_TileIndexMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TileIndexMask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T TileIndexOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TileIndexOffset");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_TileIndexOffset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TileIndexOffset");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T forcedBoundsSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("forcedBoundsSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_forcedBoundsSize(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("forcedBoundsSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T showMeshOutline() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("showMeshOutline");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_showMeshOutline(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("showMeshOutline");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T showNodeConnections() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("showNodeConnections");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_showNodeConnections(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("showNodeConnections");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T showMeshSurface() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("showMeshSurface");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_showMeshSurface(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("showMeshSurface");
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
		/* @brief Orig Type: Pathfinding.NavmeshTile[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T tiles() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tiles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.NavmeshTile[] */
		void set_tiles(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("tiles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T nearestSearchOnlyXZ() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nearestSearchOnlyXZ");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_nearestSearchOnlyXZ(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("nearestSearchOnlyXZ");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T enableNavmeshCutting() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableNavmeshCutting");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_enableNavmeshCutting(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableNavmeshCutting");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.NavmeshUpdates/NavmeshUpdateSettings */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T navmeshUpdateData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("navmeshUpdateData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.NavmeshUpdates/NavmeshUpdateSettings */
		void set_navmeshUpdateData(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("navmeshUpdateData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T batchTileUpdate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("batchTileUpdate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_batchTileUpdate(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("batchTileUpdate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T batchUpdatedTiles() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("batchUpdatedTiles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
		void set_batchUpdatedTiles(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("batchUpdatedTiles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.MeshNode> */
		template <typename T = void* /*GENERICTYPE*/> T batchNodesToDestroy() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("batchNodesToDestroy");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.MeshNode> */
		void set_batchNodesToDestroy(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("batchNodesToDestroy");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Util.GraphTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T transform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("transform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Util.GraphTransform */
		void set_transform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("transform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<Pathfinding.NavmeshTile[]> */
		template <typename T = void* /*GENERICTYPE*/> T OnRecalculatedTiles() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnRecalculatedTiles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<Pathfinding.NavmeshTile[]> */
		void set_OnRecalculatedTiles(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnRecalculatedTiles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.NNConstraint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T NNConstraintDistanceXZ() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NNConstraintDistanceXZ");
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.NNConstraint */
		static void set_NNConstraintDistanceXZ(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("NNConstraintDistanceXZ");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T nodeRecyclingHashBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodeRecyclingHashBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Int32> */
		void set_nodeRecyclingHashBuffer(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("nodeRecyclingHashBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.NNConstraint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T NNConstraintNoneXZ() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NNConstraintNoneXZ");
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.NNConstraint */
		static void set_NNConstraintNoneXZ(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("NNConstraintNoneXZ");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T LinecastShapeEdgeLookup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LinecastShapeEdgeLookup");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		static void set_LinecastShapeEdgeLookup(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("LinecastShapeEdgeLookup");
			__bnm__field__.Set(value);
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
		/* @brief Orig Type: Pathfinding.Util.GraphTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Pathfinding_ITransformedGraph_get_transform() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.ITransformedGraph.get_transform", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_RecalculateNormals() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RecalculateNormals", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Pathfinding.Util.GraphTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CalculateTransform() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateTransform", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Pathfinding.NavmeshTile */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTile(int x, int z) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTile", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z);
		}
		/* @brief Orig Type: Pathfinding.Int3 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetVertex(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: Pathfinding.Int3 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetVertexInGraphSpace(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertexInGraphSpace", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetTileIndex(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTileIndex", 1);
			return __bnm__method__(index);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetVertexArrayIndex(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertexArrayIndex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetTileCoordinates(int tileIndex, BNM::IL2CPP::Il2CppObject** x, BNM::IL2CPP::Il2CppObject** z) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTileCoordinates", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tileIndex, x, z);
		}
		/* @brief Orig Type: Pathfinding.NavmeshTile[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetTiles() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTiles", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Bounds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTileBounds(BNM::IL2CPP::Il2CppObject* rect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTileBounds", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rect);
		}
		/* @brief Orig Type: UnityEngine.Bounds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTileBounds_1(int x, int z, int width, int depth) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTileBounds", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z, width, depth);
		}
		/* @brief Orig Type: UnityEngine.Bounds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTileBoundsInGraphSpace(BNM::IL2CPP::Il2CppObject* rect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTileBoundsInGraphSpace", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rect);
		}
		/* @brief Orig Type: UnityEngine.Bounds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTileBoundsInGraphSpace_1(int x, int z, int width, int depth) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTileBoundsInGraphSpace", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z, width, depth);
		}
		/* @brief Orig Type: Pathfinding.Int2 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTileCoordinates_1(BNM::Structures::Unity::Vector3 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTileCoordinates", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RelocateNodes(BNM::IL2CPP::Il2CppObject* deltaMatrix) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RelocateNodes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deltaMatrix);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RelocateNodes_1(BNM::IL2CPP::Il2CppObject* newTransform) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RelocateNodes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newTransform);
		}
		/* @brief Orig Type: Pathfinding.NavmeshTile */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T NewEmptyTile(int x, int z) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NewEmptyTile", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetNodes(void* /*GENERICTYPE*/ action) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
		}
		/* @brief Orig Type: Pathfinding.IntRect */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTouchingTiles(BNM::IL2CPP::Il2CppObject* bounds, float margin) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTouchingTiles", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bounds, margin);
		}
		/* @brief Orig Type: Pathfinding.IntRect */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTouchingTilesInGraphSpace(BNM::Structures::Unity::Rect rect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTouchingTilesInGraphSpace", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rect);
		}
		/* @brief Orig Type: Pathfinding.IntRect */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTouchingTilesRound(BNM::IL2CPP::Il2CppObject* bounds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTouchingTilesRound", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bounds);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ConnectTileWithNeighbours(BNM::IL2CPP::Il2CppObject* tile, bool onlyUnflagged) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectTileWithNeighbours", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tile, onlyUnflagged);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveConnectionsFromTile(BNM::IL2CPP::Il2CppObject* tile) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveConnectionsFromTile", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tile);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveConnectionsFromTo(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveConnectionsFromTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
		}
		/* @brief Orig Type: Pathfinding.NNInfoInternal */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNearest(BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* constraint, BNM::IL2CPP::Il2CppObject* hint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNearest", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, constraint, hint);
		}
		/* @brief Orig Type: Pathfinding.NNInfoInternal */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNearestForce(BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* constraint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNearestForce", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, constraint);
		}
		/* @brief Orig Type: Pathfinding.GraphNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T PointOnNavmesh(BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* constraint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointOnNavmesh", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, constraint);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FillWithEmptyTiles() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillWithEmptyTiles", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CreateNodeConnections(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* nodes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNodeConnections", 1);
			return __bnm__method__(nodes);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ConnectTiles(BNM::IL2CPP::Il2CppObject* tile1, BNM::IL2CPP::Il2CppObject* tile2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectTiles", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tile1, tile2);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StartBatchTileUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartBatchTileUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DestroyNodes(void* /*GENERICTYPE*/ nodes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyNodes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nodes);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TryConnect(int tileIdx1, int tileIdx2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryConnect", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tileIdx1, tileIdx2);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EndBatchTileUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndBatchTileUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearTile(int x, int z) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearTile", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PrepareNodeRecycling(int x, int z, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tris, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* recycledNodeBuffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareNodeRecycling", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z, verts, tris, recycledNodeBuffer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReplaceTile(int x, int z, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tris) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplaceTile", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z, verts, tris);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateNodes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tris, int tileIndex, BNM::Types::uint graphIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNodes", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, tris, tileIndex, graphIndex);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Linecast(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin, end);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Linecast_1(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject* hint, BNM::IL2CPP::Il2CppObject** hit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin, end, hint, hit);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Linecast_2(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject* hint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin, end, hint);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Linecast_3(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject* hint, BNM::IL2CPP::Il2CppObject** hit, void* /*GENERICTYPE*/ trace) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin, end, hint, hit, trace);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Linecast_4(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject** hit, void* /*GENERICTYPE*/ trace, void* /*GENERICTYPE*/ filter) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin, end, hit, trace, filter);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Linecast_5(Pathfinding::NavmeshBase* graph, BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject* hint, BNM::IL2CPP::Il2CppObject** hit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 5);
			return __bnm__method__(graph, origin, end, hint, hit);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Linecast_6(Pathfinding::NavmeshBase* graph, BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject* hint, BNM::IL2CPP::Il2CppObject** hit, void* /*GENERICTYPE*/ trace, void* /*GENERICTYPE*/ filter) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 7);
			return __bnm__method__(graph, origin, end, hint, hit, trace, filter);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDrawGizmos(BNM::IL2CPP::Il2CppObject* gizmos, bool drawNodes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmos", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gizmos, drawNodes);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateNavmeshSurfaceVisualization(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tiles, int startTile, int endTile, BNM::IL2CPP::Il2CppObject* helper) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNavmeshSurfaceVisualization", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tiles, startTile, endTile, helper);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CreateNavmeshOutlineVisualization(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tiles, int startTile, int endTile, BNM::IL2CPP::Il2CppObject* helper) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNavmeshOutlineVisualization", 4);
			return __bnm__method__(tiles, startTile, endTile, helper);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SerializeExtraInfo(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeExtraInfo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeserializeExtraInfo(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeExtraInfo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PostDeserialization(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostDeserialization", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		
	};
}
