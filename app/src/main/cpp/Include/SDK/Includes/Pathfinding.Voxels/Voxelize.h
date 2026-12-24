#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Voxels {
		class Voxelize : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Voxels", "Voxelize", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Voxels.RasterizationMesh> */
			template <typename T = void* /*GENERICTYPE*/> T inputMeshes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inputMeshes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.Voxels.RasterizationMesh> */
			void set_inputMeshes(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("inputMeshes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T voxelWalkableClimb() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voxelWalkableClimb");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_voxelWalkableClimb(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("voxelWalkableClimb");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T voxelWalkableHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voxelWalkableHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			void set_voxelWalkableHeight(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("voxelWalkableHeight");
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
			template <typename T = float> T cellHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cellHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_cellHeight(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("cellHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T minRegionSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minRegionSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_minRegionSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("minRegionSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T borderSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("borderSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_borderSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("borderSize");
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
			/* @brief Orig Type: UnityEngine.Bounds */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T forcedBounds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("forcedBounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Bounds */
			void set_forcedBounds(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("forcedBounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Voxels.VoxelArea */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T voxelArea() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voxelArea");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Voxels.VoxelArea */
			void set_voxelArea(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("voxelArea");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Voxels.VoxelContourSet */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T countourSet() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("countourSet");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Voxels.VoxelContourSet */
			void set_countourSet(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("countourSet");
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
			/* @brief Orig Type: Pathfinding.Util.GraphTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $transformVoxel2Graph$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$transformVoxel2Graph$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Util.GraphTransform */
			void set_$transformVoxel2Graph$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$transformVoxel2Graph$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T width() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("width");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_width(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("width");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T depth() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("depth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_depth(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("depth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T voxelOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voxelOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_voxelOffset(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("voxelOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T NotConnected() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NotConnected");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_NotConnected(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("NotConnected");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MaxLayers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxLayers");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MaxLayers(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxLayers");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MaxRegions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxRegions");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MaxRegions(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxRegions");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T UnwalkableArea() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnwalkableArea");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_UnwalkableArea(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("UnwalkableArea");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt16 */
			template <typename T = BNM::Types::ushort> static T BorderReg() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BorderReg");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt16 */
			static void set_BorderReg(BNM::Types::ushort value) {
				static BNM::Field<BNM::Types::ushort> __bnm__field__ = StaticClass().GetField("BorderReg");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T RC_BORDER_VERTEX() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RC_BORDER_VERTEX");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_RC_BORDER_VERTEX(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RC_BORDER_VERTEX");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T RC_AREA_BORDER() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RC_AREA_BORDER");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_RC_AREA_BORDER(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RC_AREA_BORDER");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T VERTEX_BUCKET_COUNT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VERTEX_BUCKET_COUNT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_VERTEX_BUCKET_COUNT(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("VERTEX_BUCKET_COUNT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T RC_CONTOUR_TESS_WALL_EDGES() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RC_CONTOUR_TESS_WALL_EDGES");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_RC_CONTOUR_TESS_WALL_EDGES(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RC_CONTOUR_TESS_WALL_EDGES");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T RC_CONTOUR_TESS_AREA_EDGES() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RC_CONTOUR_TESS_AREA_EDGES");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_RC_CONTOUR_TESS_AREA_EDGES(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RC_CONTOUR_TESS_AREA_EDGES");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T RC_CONTOUR_TESS_TILE_EDGES() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RC_CONTOUR_TESS_TILE_EDGES");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_RC_CONTOUR_TESS_TILE_EDGES(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RC_CONTOUR_TESS_TILE_EDGES");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ContourRegMask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ContourRegMask");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ContourRegMask(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ContourRegMask");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T cellScale() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cellScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_cellScale(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("cellScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BuildContours(float maxError, int maxEdgeLength, BNM::IL2CPP::Il2CppObject* cset, int buildFlags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildContours", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](maxError, maxEdgeLength, cset, buildFlags);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetClosestIndices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertsa, int nvertsa, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertsb, int nvertsb, BNM::IL2CPP::Il2CppObject* ia, BNM::IL2CPP::Il2CppObject* ib) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClosestIndices", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertsa, nvertsa, vertsb, nvertsb, ia, ib);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReleaseContours(BNM::IL2CPP::Il2CppObject* cset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseContours", 1);
				return __bnm__method__(cset);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T MergeContours(BNM::IL2CPP::Il2CppObject* ca, BNM::IL2CPP::Il2CppObject* cb, int ia, int ib) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MergeContours", 4);
				return __bnm__method__(ca, cb, ia, ib);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SimplifyContour(void* /*GENERICTYPE*/ verts, void* /*GENERICTYPE*/ simplified, float maxError, int maxEdgeLenght, int buildFlags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimplifyContour", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](verts, simplified, maxError, maxEdgeLenght, buildFlags);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WalkContour(int x, int z, int i, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* flags, void* /*GENERICTYPE*/ verts) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WalkContour", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z, i, flags, verts);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetCornerHeight(int x, int z, int i, int dir, BNM::IL2CPP::Il2CppObject* isBorderVertex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCornerHeight", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z, i, dir, isBorderVertex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveDegenerateSegments(void* /*GENERICTYPE*/ simplified) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveDegenerateSegments", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](simplified);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T CalcAreaOfPolygon2D(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts, int nverts) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcAreaOfPolygon2D", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](verts, nverts);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Ileft(int a, int b, int c, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* va, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vb, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Ileft", 6);
				return __bnm__method__(a, b, c, va, vb, vc);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Diagonal(int i, int j, int n, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Diagonal", 5);
				return __bnm__method__(i, j, n, verts, indices);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T InCone(int i, int j, int n, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InCone", 5);
				return __bnm__method__(i, j, n, verts, indices);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Left(int a, int b, int c, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Left", 4);
				return __bnm__method__(a, b, c, verts);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T LeftOn(int a, int b, int c, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LeftOn", 4);
				return __bnm__method__(a, b, c, verts);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Collinear(int a, int b, int c, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Collinear", 4);
				return __bnm__method__(a, b, c, verts);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Area2(int a, int b, int c, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Area2", 4);
				return __bnm__method__(a, b, c, verts);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Diagonalie(int i, int j, int n, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Diagonalie", 5);
				return __bnm__method__(i, j, n, verts, indices);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Xorb(bool x, bool y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Xorb", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IntersectProp(int a, int b, int c, int d, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntersectProp", 5);
				return __bnm__method__(a, b, c, d, verts);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Between(int a, int b, int c, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Between", 4);
				return __bnm__method__(a, b, c, verts);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Intersect(int a, int b, int c, int d, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Intersect", 5);
				return __bnm__method__(a, b, c, d, verts);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Vequal(int a, int b, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Vequal", 3);
				return __bnm__method__(a, b, verts);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Prev(int i, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Prev", 2);
				return __bnm__method__(i, n);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Next(int i, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Next", 2);
				return __bnm__method__(i, n);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BuildPolyMesh(BNM::IL2CPP::Il2CppObject* cset, int nvp, BNM::IL2CPP::Il2CppObject** mesh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildPolyMesh", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cset, nvp, mesh);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Triangulate(int n, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tris) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Triangulate", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](n, verts, indices, tris);
			}
			/* @brief Orig Type: Pathfinding.Util.GraphTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_transformVoxel2Graph() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_transformVoxel2Graph", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_transformVoxel2Graph(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_transformVoxel2Graph", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T CompactSpanToVector(int x, int z, int i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompactSpanToVector", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z, i);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T VectorToIndex(BNM::Structures::Unity::Vector3 p, BNM::IL2CPP::Il2CppObject** x, BNM::IL2CPP::Il2CppObject** z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VectorToIndex", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, x, z);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T VoxelizeInput(BNM::IL2CPP::Il2CppObject* graphTransform, BNM::IL2CPP::Il2CppObject* graphSpaceBounds) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VoxelizeInput", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](graphTransform, graphSpaceBounds);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DebugDrawSpans() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugDrawSpans", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BuildCompactField() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildCompactField", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BuildVoxelConnections() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildVoxelConnections", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DrawLine(int a, int b, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts, BNM::Structures::Unity::Color color) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawLine", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b, indices, verts, color);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T VoxelToWorld(int x, int y, int z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VoxelToWorld", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y, z);
			}
			/* @brief Orig Type: Pathfinding.Int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T VoxelToWorldInt3(BNM::IL2CPP::Il2CppObject* voxelPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VoxelToWorldInt3", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](voxelPosition);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T ConvertPosWithoutOffset(int x, int y, int z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertPosWithoutOffset", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y, z);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T ConvertPosition(int x, int z, int i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertPosition", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z, i);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ErodeWalkableArea(int radius) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ErodeWalkableArea", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](radius);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BuildDistanceField() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildDistanceField", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ErodeVoxels(int radius) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ErodeVoxels", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](radius);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FilterLowHeightSpans(BNM::Types::uint voxelWalkableHeight, float cs, float ch) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterLowHeightSpans", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](voxelWalkableHeight, cs, ch);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FilterLedges(BNM::Types::uint voxelWalkableHeight, int voxelWalkableClimb, float cs, float ch) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterLedges", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](voxelWalkableHeight, voxelWalkableClimb, cs, ch);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T FloodRegion(int x, int z, int i, BNM::Types::uint level, BNM::Types::ushort r, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* srcReg, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* srcDist, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* stack, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* flags, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* closed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FloodRegion", 10);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z, i, level, r, srcReg, srcDist, stack, flags, closed);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkRectWithRegion(int minx, int maxx, int minz, int maxz, BNM::Types::ushort region, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* srcReg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkRectWithRegion", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](minx, maxx, minz, maxz, region, srcReg);
			}
			/* @brief Orig Type: System.UInt16 */
			template <typename T = BNM::Types::ushort> T CalculateDistanceField(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* src) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateDistanceField", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](src);
			}
			/* @brief Orig Type: System.UInt16[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T BoxBlur(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* src, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dst) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BoxBlur", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](src, dst);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BuildRegions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildRegions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T union_find_find(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* arr, int x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("union_find_find", 2);
				return __bnm__method__(arr, x);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T union_find_union(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* arr, int a, int b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("union_find_union", 3);
				return __bnm__method__(arr, a, b);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FilterSmallRegions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* reg, int minRegionSize, int maxRegions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterSmallRegions", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reg, minRegionSize, maxRegions);
			}
			
		};
	}
}
