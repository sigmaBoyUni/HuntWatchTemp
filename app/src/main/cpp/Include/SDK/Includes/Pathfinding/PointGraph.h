#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class PointGraph : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "PointGraph", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T root() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("root");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_root(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("root");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T searchTag() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("searchTag");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_searchTag(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("searchTag");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T limits() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("limits");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_limits(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("limits");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T raycast() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("raycast");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_raycast(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("raycast");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T use2DPhysics() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("use2DPhysics");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_use2DPhysics(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("use2DPhysics");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T thickRaycast() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("thickRaycast");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_thickRaycast(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("thickRaycast");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T thickRaycastRadius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("thickRaycastRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_thickRaycastRadius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("thickRaycastRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T recursive() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("recursive");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_recursive(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("recursive");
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
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T optimizeForSparseGraph() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("optimizeForSparseGraph");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_optimizeForSparseGraph(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("optimizeForSparseGraph");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.PointKDTree */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T lookupTree() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lookupTree");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.PointKDTree */
		void set_lookupTree(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lookupTree");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T maximumConnectionLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maximumConnectionLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_maximumConnectionLength(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("maximumConnectionLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.PointNode[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T nodes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.PointNode[] */
		void set_nodes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("nodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.PointGraph/NodeDistanceMode */
		template <typename T = int> T nearestNodeDistanceMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nearestNodeDistanceMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.PointGraph/NodeDistanceMode */
		void set_nearestNodeDistanceMode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nearestNodeDistanceMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $nodeCount$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$nodeCount$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$nodeCount$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$nodeCount$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_nodeCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_nodeCount", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_nodeCount(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_nodeCount", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T CountNodes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CountNodes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetNodes(void* /*GENERICTYPE*/ action) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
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
		/* @brief Orig Type: Pathfinding.NNInfoInternal */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNearestInternal(BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* constraint, bool fastCheck) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNearestInternal", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, constraint, fastCheck);
		}
		/* @brief Orig Type: Pathfinding.NNInfoInternal */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T FindClosestConnectionPoint(BNM::IL2CPP::Il2CppObject* node, BNM::Structures::Unity::Vector3 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindClosestConnectionPoint", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, position);
		}
		/* @brief Orig Type: Pathfinding.PointNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AddNode(BNM::IL2CPP::Il2CppObject* position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddNode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T AddNode_1(void* node, BNM::IL2CPP::Il2CppObject* position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddNode", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, position);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T CountChildren(BNM::IL2CPP::Il2CppObject* tr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CountChildren", 1);
			return __bnm__method__(tr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddChildren(BNM::IL2CPP::Il2CppObject* c, BNM::IL2CPP::Il2CppObject* tr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddChildren", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c, tr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RebuildNodeLookup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RebuildNodeLookup", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RebuildConnectionDistanceLookup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RebuildConnectionDistanceLookup", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddToLookup(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToLookup", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RegisterConnectionLength(int64_t sqrLength) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterConnectionLength", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sqrLength);
		}
		/* @brief Orig Type: Pathfinding.PointNode[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T CreateNodes(int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNodes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](count);
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Pathfinding.Progress> */
		template <typename T = void* /*GENERICTYPE*/> T ScanInternal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanInternal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ConnectNodes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectNodes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Pathfinding.Progress> */
		template <typename T = void* /*GENERICTYPE*/> T ConnectNodesAsync() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectNodesAsync", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsValidConnection(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject** dist) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidConnection", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b, dist);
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
		template <typename T = void> T Pathfinding_IUpdatableGraph_UpdateAreaPost(BNM::IL2CPP::Il2CppObject* o) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IUpdatableGraph.UpdateAreaPost", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IUpdatableGraph_UpdateArea(BNM::IL2CPP::Il2CppObject* guo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IUpdatableGraph.UpdateArea", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](guo);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PostDeserialization(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostDeserialization", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RelocateNodes(BNM::IL2CPP::Il2CppObject* deltaMatrix) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RelocateNodes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deltaMatrix);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeserializeSettingsCompatibility(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeSettingsCompatibility", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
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
		
	};
}
