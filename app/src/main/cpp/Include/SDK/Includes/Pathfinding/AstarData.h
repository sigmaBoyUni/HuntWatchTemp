#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class AstarData : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "AstarData", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.NavMeshGraph */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $navmesh$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$navmesh$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.NavMeshGraph */
		void set_$navmesh$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$navmesh$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.GridGraph */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $gridGraph$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$gridGraph$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GridGraph */
		void set_$gridGraph$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$gridGraph$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.LayerGridGraph */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $layerGridGraph$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$layerGridGraph$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.LayerGridGraph */
		void set_$layerGridGraph$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$layerGridGraph$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.PointGraph */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $pointGraph$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$pointGraph$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.PointGraph */
		void set_$pointGraph$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$pointGraph$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.RecastGraph */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $recastGraph$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$recastGraph$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.RecastGraph */
		void set_$recastGraph$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$recastGraph$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Type[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T $graphTypes$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$graphTypes$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Type[] */
		void set_$graphTypes$(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("$graphTypes$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.NavGraph[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T graphs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graphs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.NavGraph[] */
		void set_graphs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("graphs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T dataString() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dataString");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_dataString(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("dataString");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T upgradeData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("upgradeData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set_upgradeData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("upgradeData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.TextAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T file_cachedStartup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("file_cachedStartup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.TextAsset */
		void set_file_cachedStartup(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("file_cachedStartup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T data_cachedStartup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("data_cachedStartup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set_data_cachedStartup(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("data_cachedStartup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T cacheStartup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cacheStartup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_cacheStartup(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("cacheStartup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T graphStructureLocked() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graphStructureLocked");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.Boolean> */
		void set_graphStructureLocked(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("graphStructureLocked");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: AstarPath */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_active() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_active", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Pathfinding.NavMeshGraph */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_navmesh() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_navmesh", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_navmesh(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_navmesh", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: Pathfinding.GridGraph */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_gridGraph() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gridGraph", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_gridGraph(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_gridGraph", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: Pathfinding.LayerGridGraph */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_layerGridGraph() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_layerGridGraph", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_layerGridGraph(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_layerGridGraph", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: Pathfinding.PointGraph */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_pointGraph() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pointGraph", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_pointGraph(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pointGraph", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: Pathfinding.RecastGraph */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_recastGraph() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_recastGraph", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_recastGraph(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_recastGraph", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Type[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_graphTypes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_graphTypes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_graphTypes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_graphTypes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_data() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_data", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_data(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_data", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LockGraphStructure(bool allowAddingGraphs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LockGraphStructure", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](allowAddingGraphs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnlockGraphStructure() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlockGraphStructure", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Pathfinding.PathProcessor/GraphUpdateLock */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AssertSafe(bool onlyAddingGraph) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssertSafe", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](onlyAddingGraph);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetNodes(void* /*GENERICTYPE*/ callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateShortcuts() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateShortcuts", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LoadFromCache() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFromCache", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SerializeGraphs() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeGraphs", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SerializeGraphs_1(BNM::IL2CPP::Il2CppObject* settings) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeGraphs", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](settings);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SerializeGraphs_2(BNM::IL2CPP::Il2CppObject* settings, BNM::IL2CPP::Il2CppObject** checksum) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeGraphs", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](settings, checksum);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeserializeGraphs() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeGraphs", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearGraphs() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearGraphs", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeserializeGraphs_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeGraphs", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeserializeGraphsAdditive(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeGraphsAdditive", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeserializeGraphsPartAdditive(BNM::IL2CPP::Il2CppObject* sr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeGraphsPartAdditive", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FindGraphTypes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindGraphTypes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T GetGraphType(BNM::Structures::Mono::String* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGraphType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: Pathfinding.NavGraph */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateGraph(BNM::Structures::Mono::String* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateGraph", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: Pathfinding.NavGraph */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateGraph_1(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateGraph", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: Pathfinding.NavGraph */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AddGraph(BNM::Structures::Mono::String* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddGraph", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: Pathfinding.NavGraph */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AddGraph_1(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddGraph", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddGraph_2(BNM::IL2CPP::Il2CppObject* graph) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddGraph", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](graph);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T RemoveGraph(BNM::IL2CPP::Il2CppObject* graph) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveGraph", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](graph);
		}
		/* @brief Orig Type: Pathfinding.NavGraph */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetGraph(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGraph", 1);
			return __bnm__method__(node);
		}
		/* @brief Orig Type: Pathfinding.NavGraph */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T FindGraph(void* /*GENERICTYPE*/ predicate) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindGraph", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](predicate);
		}
		/* @brief Orig Type: Pathfinding.NavGraph */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T FindGraphOfType(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindGraphOfType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: Pathfinding.NavGraph */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T FindGraphWhichInheritsFrom(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindGraphWhichInheritsFrom", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: System.Collections.IEnumerable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T FindGraphsOfType(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindGraphsOfType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: System.Collections.IEnumerable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUpdateableGraphs() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUpdateableGraphs", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRaycastableGraphs() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRaycastableGraphs", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetGraphIndex(BNM::IL2CPP::Il2CppObject* graph) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGraphIndex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](graph);
		}
		
	};
}
