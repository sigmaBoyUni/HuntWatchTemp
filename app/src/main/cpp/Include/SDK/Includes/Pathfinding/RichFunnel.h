#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class RichFunnel : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "RichFunnel", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T left() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("left");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		void set_left(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("left");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T right() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("right");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		void set_right(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("right");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.TriangleMeshNode> */
		template <typename T = void* /*GENERICTYPE*/> T nodes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.TriangleMeshNode> */
		void set_nodes(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("nodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T exactStart() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("exactStart");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_exactStart(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("exactStart");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T exactEnd() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("exactEnd");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_exactEnd(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("exactEnd");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.NavmeshBase */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T graph() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graph");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.NavmeshBase */
		void set_graph(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("graph");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T currentNode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentNode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_currentNode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentNode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T currentPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_currentPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("currentPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T checkForDestroyedNodesCounter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("checkForDestroyedNodesCounter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_checkForDestroyedNodesCounter(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("checkForDestroyedNodesCounter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.RichPath */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T path() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("path");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.RichPath */
		void set_path(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("path");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T triBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("triBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_triBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("triBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T funnelSimplification() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("funnelSimplification");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_funnelSimplification(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("funnelSimplification");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Queue`1<Pathfinding.TriangleMeshNode> */
		template <typename T = void* /*GENERICTYPE*/> static T navmeshClampQueue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("navmeshClampQueue");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Queue`1<Pathfinding.TriangleMeshNode> */
		static void set_navmeshClampQueue(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("navmeshClampQueue");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.TriangleMeshNode> */
		template <typename T = void* /*GENERICTYPE*/> static T navmeshClampList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("navmeshClampList");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.TriangleMeshNode> */
		static void set_navmeshClampList(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("navmeshClampList");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Pathfinding.TriangleMeshNode,Pathfinding.TriangleMeshNode> */
		template <typename T = void* /*GENERICTYPE*/> static T navmeshClampDict() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("navmeshClampDict");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Pathfinding.TriangleMeshNode,Pathfinding.TriangleMeshNode> */
		static void set_navmeshClampDict(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("navmeshClampDict");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Pathfinding.RichFunnel */
		template <typename T = Pathfinding::RichFunnel*> T Initialize(BNM::IL2CPP::Il2CppObject* path, BNM::IL2CPP::Il2CppObject* graph) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, graph);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnterPool() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnterPool", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Pathfinding.TriangleMeshNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CurrentNode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentNode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BuildFunnelCorridor(void* /*GENERICTYPE*/ nodes, int start, int end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildFunnelCorridor", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nodes, start, end);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SimplifyPath(BNM::IL2CPP::Il2CppObject* graph, void* /*GENERICTYPE*/ nodes, int start, int end, void* /*GENERICTYPE*/ result, BNM::Structures::Unity::Vector3 startPoint, BNM::Structures::Unity::Vector3 endPoint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimplifyPath", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](graph, nodes, start, end, result, startPoint, endPoint);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateFunnelCorridor(int splitIndex, void* /*GENERICTYPE*/ prefix) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFunnelCorridor", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](splitIndex, prefix);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CheckForDestroyedNodes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckForDestroyedNodes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_DistanceToEndOfPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DistanceToEndOfPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T ClampToNavmesh(BNM::Structures::Unity::Vector3 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClampToNavmesh", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T Update(BNM::Structures::Unity::Vector3 position, void* /*GENERICTYPE*/ buffer, int numCorners, BNM::IL2CPP::Il2CppObject** lastCorner, BNM::IL2CPP::Il2CppObject** requiresRepath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, buffer, numCorners, lastCorner, requiresRepath);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ClampToNavmeshInternal(BNM::IL2CPP::Il2CppObject* position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClampToNavmeshInternal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FindWalls(void* /*GENERICTYPE*/ wallBuffer, float range) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindWalls", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](wallBuffer, range);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FindWalls_1(int nodeIndex, void* /*GENERICTYPE*/ wallBuffer, BNM::Structures::Unity::Vector3 position, float range) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindWalls", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nodeIndex, wallBuffer, position, range);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T FindNextCorners(BNM::Structures::Unity::Vector3 origin, int startIndex, void* /*GENERICTYPE*/ funnelPath, int numCorners, BNM::IL2CPP::Il2CppObject** lastCorner) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindNextCorners", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin, startIndex, funnelPath, numCorners, lastCorner);
		}
		
	};
}
