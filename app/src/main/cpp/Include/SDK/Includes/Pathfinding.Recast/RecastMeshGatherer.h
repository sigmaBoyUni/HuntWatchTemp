#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Recast {
		class RecastMeshGatherer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Recast", "RecastMeshGatherer", BNM::Image("AstarPathfindingProject.dll"));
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
			/* @brief Orig Type: UnityEngine.Bounds */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T bounds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Bounds */
			void set_bounds(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("bounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T BoxColliderTris() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BoxColliderTris");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			static void set_BoxColliderTris(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("BoxColliderTris");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T BoxColliderVerts() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BoxColliderVerts");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3[] */
			static void set_BoxColliderVerts(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("BoxColliderVerts");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Recast.RecastMeshGatherer/CapsuleCache> */
			template <typename T = void* /*GENERICTYPE*/> T capsuleCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("capsuleCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.Recast.RecastMeshGatherer/CapsuleCache> */
			void set_capsuleCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("capsuleCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.MeshFilter> */
			template <typename T = void* /*GENERICTYPE*/> static T FilterMeshes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshFilters, void* /*GENERICTYPE*/ tagMask, BNM::IL2CPP::Il2CppObject* layerMask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterMeshes", 3);
				return __bnm__method__(meshFilters, tagMask, layerMask);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CollectSceneMeshes(void* /*GENERICTYPE*/ meshes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CollectSceneMeshes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](meshes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CollectRecastMeshObjs(void* /*GENERICTYPE*/ buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CollectRecastMeshObjs", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CollectTerrainMeshes(bool rasterizeTrees, float desiredChunkSize, void* /*GENERICTYPE*/ result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CollectTerrainMeshes", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rasterizeTrees, desiredChunkSize, result);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GenerateTerrainChunks(BNM::IL2CPP::Il2CppObject* terrain, BNM::IL2CPP::Il2CppObject* bounds, float desiredChunkSize, void* /*GENERICTYPE*/ result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateTerrainChunks", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](terrain, bounds, desiredChunkSize, result);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CeilDivision(int lhs, int rhs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CeilDivision", 2);
				return __bnm__method__(lhs, rhs);
			}
			/* @brief Orig Type: Pathfinding.Voxels.RasterizationMesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GenerateHeightmapChunk(BNM::IL2CPP::Il2CppObject* heights, BNM::Structures::Unity::Vector3 sampleSize, BNM::Structures::Unity::Vector3 offset, int x0, int z0, int width, int depth, int stride) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateHeightmapChunk", 8);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](heights, sampleSize, offset, x0, z0, width, depth, stride);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CollectTreeMeshes(BNM::IL2CPP::Il2CppObject* terrain, void* /*GENERICTYPE*/ result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CollectTreeMeshes", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](terrain, result);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CollectColliderMeshes(void* /*GENERICTYPE*/ result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CollectColliderMeshes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
			}
			/* @brief Orig Type: Pathfinding.Voxels.RasterizationMesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T RasterizeCollider(BNM::IL2CPP::Il2CppObject* col) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RasterizeCollider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](col);
			}
			/* @brief Orig Type: Pathfinding.Voxels.RasterizationMesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T RasterizeCollider_1(BNM::IL2CPP::Il2CppObject* col, BNM::IL2CPP::Il2CppObject* localToWorldMatrix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RasterizeCollider", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](col, localToWorldMatrix);
			}
			/* @brief Orig Type: Pathfinding.Voxels.RasterizationMesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T RasterizeBoxCollider(BNM::IL2CPP::Il2CppObject* collider, BNM::IL2CPP::Il2CppObject* localToWorldMatrix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RasterizeBoxCollider", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](collider, localToWorldMatrix);
			}
			/* @brief Orig Type: Pathfinding.Voxels.RasterizationMesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T RasterizeCapsuleCollider(float radius, float height, BNM::IL2CPP::Il2CppObject* bounds, BNM::IL2CPP::Il2CppObject* localToWorldMatrix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RasterizeCapsuleCollider", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](radius, height, bounds, localToWorldMatrix);
			}
			
		};
	}
}
