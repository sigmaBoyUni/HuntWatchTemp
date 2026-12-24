#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class LevelGridNode : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "LevelGridNode", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.LayerGridGraph[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _gridGraphs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_gridGraphs");
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.LayerGridGraph[] */
		static void set__gridGraphs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_gridGraphs");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T gridConnections() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gridConnections");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt64 */
		void set_gridConnections(BNM::Types::ulong value) {
			static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("gridConnections");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.LayerGridGraph[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T gridGraphs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gridGraphs");
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.LayerGridGraph[] */
		static void set_gridGraphs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("gridGraphs");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T NoConnection() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NoConnection");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_NoConnection(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NoConnection");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ConnectionMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ConnectionMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ConnectionMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ConnectionMask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ConnectionStride() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ConnectionStride");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_ConnectionStride(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ConnectionStride");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T MaxLayerCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxLayerCount");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_MaxLayerCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxLayerCount");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Pathfinding.LayerGridGraph */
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
		template <typename T = void> T ResetAllGridConnections() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetAllGridConnections", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasAnyGridConnections() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasAnyGridConnections", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_HasConnectionsToAllEightNeighbours() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasConnectionsToAllEightNeighbours", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_LayerCoordinateInGrid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LayerCoordinateInGrid", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_LayerCoordinateInGrid(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LayerCoordinateInGrid", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPosition(BNM::IL2CPP::Il2CppObject* position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPosition", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetGizmoHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGizmoHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetConnection(int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConnection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasConnectionInDirection(int direction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasConnectionInDirection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](direction);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetConnectionValue(int dir, int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetConnectionValue", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dir, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetConnectionValue(int dir) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConnectionValue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dir);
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
		template <typename T = void> T RemoveGridConnection(Pathfinding::LevelGridNode* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveGridConnection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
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
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T ClosestPointOnNode(BNM::Structures::Unity::Vector3 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointOnNode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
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
		
	};
}
