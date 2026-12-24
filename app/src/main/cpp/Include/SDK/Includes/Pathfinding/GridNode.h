#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class GridNode : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "GridNode", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.GridGraph[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _gridGraphs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_gridGraphs");
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GridGraph[] */
		static void set__gridGraphs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_gridGraphs");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GridFlagsConnectionOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GridFlagsConnectionOffset");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_GridFlagsConnectionOffset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("GridFlagsConnectionOffset");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GridFlagsConnectionBit0() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GridFlagsConnectionBit0");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_GridFlagsConnectionBit0(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("GridFlagsConnectionBit0");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GridFlagsConnectionMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GridFlagsConnectionMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_GridFlagsConnectionMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("GridFlagsConnectionMask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GridFlagsEdgeNodeOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GridFlagsEdgeNodeOffset");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_GridFlagsEdgeNodeOffset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("GridFlagsEdgeNodeOffset");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GridFlagsEdgeNodeMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GridFlagsEdgeNodeMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_GridFlagsEdgeNodeMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("GridFlagsEdgeNodeMask");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Pathfinding.GridGraph */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetGridGraph(BNM::Types::uint graphIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGridGraph", 1);
			return __bnm__method__(graphIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetGridGraph(int graphIndex, BNM::IL2CPP::Il2CppObject* graph) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGridGraph", 2);
			return __bnm__method__(graphIndex, graph);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ClearGridGraph(int graphIndex, BNM::IL2CPP::Il2CppObject* graph) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearGridGraph", 2);
			return __bnm__method__(graphIndex, graph);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> T get_InternalGridFlags() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InternalGridFlags", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_InternalGridFlags(BNM::Types::ushort $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_InternalGridFlags", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_HasConnectionsToAllEightNeighbours() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasConnectionsToAllEightNeighbours", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasConnectionInDirection(int dir) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasConnectionInDirection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dir);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetConnectionInternal(int dir) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConnectionInternal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dir);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetConnectionInternal(int dir, bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetConnectionInternal", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dir, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetAllConnectionInternal(int connections) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAllConnectionInternal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](connections);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetConnectionsInternal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetConnectionsInternal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_EdgeNode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EdgeNode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_EdgeNode(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EdgeNode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: Pathfinding.GridNodeBase */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNeighbourAlongDirection(int direction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNeighbourAlongDirection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](direction);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearConnections(bool alsoReverse) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearConnections", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](alsoReverse);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetConnections(void* /*GENERICTYPE*/ action) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConnections", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T ClosestPointOnNode(BNM::Structures::Unity::Vector3 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointOnNode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetPortal(BNM::IL2CPP::Il2CppObject* other, void* /*GENERICTYPE*/ left, void* /*GENERICTYPE*/ right, bool backwards) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPortal", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other, left, right, backwards);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateRecursiveG(BNM::IL2CPP::Il2CppObject* path, BNM::IL2CPP::Il2CppObject* pathNode, BNM::IL2CPP::Il2CppObject* handler) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateRecursiveG", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, pathNode, handler);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Open(BNM::IL2CPP::Il2CppObject* path, BNM::IL2CPP::Il2CppObject* pathNode, BNM::IL2CPP::Il2CppObject* handler) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Open", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, pathNode, handler);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SerializeNode(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeNode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeserializeNode(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeNode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddConnection(BNM::IL2CPP::Il2CppObject* node, BNM::Types::uint cost) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddConnection", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, cost);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveConnection(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveConnection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveGridConnection(Pathfinding::GridNode* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveGridConnection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		
	};
}
