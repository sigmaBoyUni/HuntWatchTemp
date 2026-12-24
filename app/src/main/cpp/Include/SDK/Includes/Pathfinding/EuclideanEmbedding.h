#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class EuclideanEmbedding : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "EuclideanEmbedding", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.HeuristicOptimizationMode */
		template <typename T = int> T mode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.HeuristicOptimizationMode */
		void set_mode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("mode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T seed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("seed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_seed(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("seed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T pivotPointRoot() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pivotPointRoot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_pivotPointRoot(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("pivotPointRoot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T spreadOutCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("spreadOutCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_spreadOutCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("spreadOutCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T dirty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_dirty(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("dirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T costs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("costs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32[] */
		void set_costs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("costs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T maxNodeIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxNodeIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_maxNodeIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxNodeIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T pivotCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pivotCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_pivotCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("pivotCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.GraphNode[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T pivots() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pivots");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GraphNode[] */
		void set_pivots(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("pivots");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ra() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ra");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_ra(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("ra");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T rc() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rc");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_rc(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("rc");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T rval() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rval");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_rval(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("rval");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T lockObj() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lockObj");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set_lockObj(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lockObj");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T GetRandom() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRandom", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnsureCapacity(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureCapacity", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T GetHeuristic(int nodeIndex1, int nodeIndex2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHeuristic", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nodeIndex1, nodeIndex2);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetClosestWalkableNodesToChildrenRecursively(BNM::IL2CPP::Il2CppObject* tr, void* /*GENERICTYPE*/ nodes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClosestWalkableNodesToChildrenRecursively", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tr, nodes);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PickNRandomNodes(int count, void* /*GENERICTYPE*/ buffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PickNRandomNodes", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](count, buffer);
		}
		/* @brief Orig Type: Pathfinding.GraphNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T PickAnyWalkableNode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PickAnyWalkableNode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecalculatePivots() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecalculatePivots", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecalculateCosts() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecalculateCosts", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ApplyGridGraphEndpointSpecialCase() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyGridGraphEndpointSpecialCase", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDrawGizmos() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmos", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
