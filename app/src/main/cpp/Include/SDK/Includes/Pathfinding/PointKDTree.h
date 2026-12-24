#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class PointKDTree : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "PointKDTree", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T LeafSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LeafSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_LeafSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LeafSize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T LeafArraySize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LeafArraySize");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_LeafArraySize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LeafArraySize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.PointKDTree/Node[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T tree() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tree");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.PointKDTree/Node[] */
		void set_tree(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("tree");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T numNodes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_numNodes(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("numNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> T largeList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("largeList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		void set_largeList(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("largeList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Stack`1<Pathfinding.GraphNode[]> */
		template <typename T = void* /*GENERICTYPE*/> T arrayCache() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("arrayCache");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Stack`1<Pathfinding.GraphNode[]> */
		void set_arrayCache(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("arrayCache");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.IComparer`1<Pathfinding.GraphNode>[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T comparers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("comparers");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IComparer`1<Pathfinding.GraphNode>[] */
		static void set_comparers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("comparers");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Rebuild(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* nodes, int start, int end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rebuild", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nodes, start, end);
		}
		/* @brief Orig Type: Pathfinding.GraphNode[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetOrCreateList() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrCreateList", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Size(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Size", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CollectAndClear(int index, void* /*GENERICTYPE*/ buffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CollectAndClear", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, buffer);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T MaxAllowedSize(int numNodes, int depth) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaxAllowedSize", 2);
			return __bnm__method__(numNodes, depth);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Rebalance(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rebalance", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnsureSize(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureSize", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Build(int index, void* /*GENERICTYPE*/ nodes, int start, int end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Build", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, nodes, start, end);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Add_1(BNM::IL2CPP::Il2CppObject* point, int index, int depth) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, index, depth);
		}
		/* @brief Orig Type: Pathfinding.GraphNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNearest(BNM::IL2CPP::Il2CppObject* point, BNM::IL2CPP::Il2CppObject* constraint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNearest", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, constraint);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetNearestInternal(int index, BNM::IL2CPP::Il2CppObject* point, BNM::IL2CPP::Il2CppObject* constraint, BNM::IL2CPP::Il2CppObject* best, BNM::IL2CPP::Il2CppObject* bestSqrDist) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNearestInternal", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, point, constraint, best, bestSqrDist);
		}
		/* @brief Orig Type: Pathfinding.GraphNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNearestConnection(BNM::IL2CPP::Il2CppObject* point, BNM::IL2CPP::Il2CppObject* constraint, int64_t maximumSqrConnectionLength) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNearestConnection", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, constraint, maximumSqrConnectionLength);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetNearestConnectionInternal(int index, BNM::IL2CPP::Il2CppObject* point, BNM::IL2CPP::Il2CppObject* constraint, BNM::IL2CPP::Il2CppObject* best, BNM::IL2CPP::Il2CppObject* bestSqrDist, int64_t distanceThresholdOffset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNearestConnectionInternal", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, point, constraint, best, bestSqrDist, distanceThresholdOffset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetInRange(BNM::IL2CPP::Il2CppObject* point, int64_t sqrRadius, void* /*GENERICTYPE*/ buffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInRange", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, sqrRadius, buffer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetInRangeInternal(int index, BNM::IL2CPP::Il2CppObject* point, int64_t sqrRadius, void* /*GENERICTYPE*/ buffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInRangeInternal", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, point, sqrRadius, buffer);
		}
		
	};
}
