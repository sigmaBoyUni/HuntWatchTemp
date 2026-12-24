#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class PathUtilities

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "PathUtilities", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Queue`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> static T BFSQueue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BFSQueue");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Queue`1<Pathfinding.GraphNode> */
		static void set_BFSQueue(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("BFSQueue");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Pathfinding.GraphNode,System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T BFSMap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BFSMap");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Pathfinding.GraphNode,System.Int32> */
		static void set_BFSMap(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("BFSMap");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsPathPossible(BNM::IL2CPP::Il2CppObject* node1, BNM::IL2CPP::Il2CppObject* node2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPathPossible", 2);
			return __bnm__method__(node1, node2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsPathPossible_1(void* /*GENERICTYPE*/ nodes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPathPossible", 1);
			return __bnm__method__(nodes);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsPathPossible_2(void* /*GENERICTYPE*/ nodes, int tagMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPathPossible", 2);
			return __bnm__method__(nodes, tagMask);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> static T GetReachableNodes(BNM::IL2CPP::Il2CppObject* seed, int tagMask, void* /*GENERICTYPE*/ filter) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReachableNodes", 3);
			return __bnm__method__(seed, tagMask, filter);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> static T BFS(BNM::IL2CPP::Il2CppObject* seed, int depth, int tagMask, void* /*GENERICTYPE*/ filter) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BFS", 4);
			return __bnm__method__(seed, depth, tagMask, filter);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> static T GetSpiralPoints(int count, float clearance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpiralPoints", 2);
			return __bnm__method__(count, clearance);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T InvoluteOfCircle(float a, float t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvoluteOfCircle", 2);
			return __bnm__method__(a, t);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPointsAroundPointWorld(BNM::Structures::Unity::Vector3 p, BNM::IL2CPP::Il2CppObject* g, void* /*GENERICTYPE*/ previousPoints, float radius, float clearanceRadius) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPointsAroundPointWorld", 5);
			return __bnm__method__(p, g, previousPoints, radius, clearanceRadius);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPointsAroundPoint(BNM::Structures::Unity::Vector3 center, BNM::IL2CPP::Il2CppObject* g, void* /*GENERICTYPE*/ previousPoints, float radius, float clearanceRadius) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPointsAroundPoint", 5);
			return __bnm__method__(center, g, previousPoints, radius, clearanceRadius);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> static T GetPointsOnNodes(void* /*GENERICTYPE*/ nodes, int count, float clearanceRadius) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPointsOnNodes", 3);
			return __bnm__method__(nodes, count, clearanceRadius);
		}
		
	};
}
