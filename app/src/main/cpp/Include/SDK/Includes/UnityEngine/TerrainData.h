#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class TerrainData : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "TerrainData", BNM::Image("UnityEngine.TerrainModule.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_MaximumResolution() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MaximumResolution");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_MaximumResolution(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_MaximumResolution");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_MinimumDetailResolutionPerPatch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MinimumDetailResolutionPerPatch");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_MinimumDetailResolutionPerPatch(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_MinimumDetailResolutionPerPatch");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_MaximumDetailResolutionPerPatch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MaximumDetailResolutionPerPatch");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_MaximumDetailResolutionPerPatch(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_MaximumDetailResolutionPerPatch");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_MaximumDetailPatchCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MaximumDetailPatchCount");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_MaximumDetailPatchCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_MaximumDetailPatchCount");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_MaximumDetailsPerRes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MaximumDetailsPerRes");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_MaximumDetailsPerRes(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_MaximumDetailsPerRes");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_MinimumAlphamapResolution() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MinimumAlphamapResolution");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_MinimumAlphamapResolution(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_MinimumAlphamapResolution");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_MaximumAlphamapResolution() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MaximumAlphamapResolution");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_MaximumAlphamapResolution(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_MaximumAlphamapResolution");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_MinimumBaseMapResolution() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MinimumBaseMapResolution");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_MinimumBaseMapResolution(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_MinimumBaseMapResolution");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_MaximumBaseMapResolution() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MaximumBaseMapResolution");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_MaximumBaseMapResolution(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_MaximumBaseMapResolution");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetBoundaryValue(int type) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::TerrainData::GetBoundaryValue");
			return (T)__bnm__method__(type);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_Create(UnityEngine::TerrainData* terrainData) {
			static auto __bnm__method__ = (T(*)(UnityEngine::TerrainData*))BNM::GetExternMethod("UnityEngine::TerrainData::Internal_Create");
			return (T)__bnm__method__(terrainData);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_heightmapResolution() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_heightmapResolution", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_internalHeightmapResolution() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::TerrainData::get_internalHeightmapResolution");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_heightmapScale() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_heightmapScale", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_size() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_size", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single[,] */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetHeights(int xBase, int yBase, int width, int height) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHeights", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](xBase, yBase, width, height);
		}
		/* @brief Orig Type: System.Single[,] */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Internal_GetHeights(int xBase, int yBase, int width, int height) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, int, int))BNM::GetExternMethod("UnityEngine::TerrainData::Internal_GetHeights");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, xBase, yBase, width, height);
		}
		/* @brief Orig Type: UnityEngine.TreeInstance[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_treeInstances() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_treeInstances", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.TreeInstance[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Internal_GetTreeInstances() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::TerrainData::Internal_GetTreeInstances");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.TreePrototype[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_treePrototypes() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::TerrainData::get_treePrototypes");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetAlphamapResolutionInternal() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::TerrainData::GetAlphamapResolutionInternal");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.Terrain[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_users() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::TerrainData::get_users");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_heightmapScale_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::TerrainData::get_heightmapScale_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_size_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::TerrainData::get_size_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		
	};
}
