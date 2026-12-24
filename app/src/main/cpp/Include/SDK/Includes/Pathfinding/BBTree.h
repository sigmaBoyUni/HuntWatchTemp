#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class BBTree : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "BBTree", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.BBTree/BBTreeBox[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T tree() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tree");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.BBTree/BBTreeBox[] */
		void set_tree(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("tree");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.TriangleMeshNode[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T nodeLookup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodeLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.TriangleMeshNode[] */
		void set_nodeLookup(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("nodeLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T count() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("count");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_count(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("count");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T leafNodes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leafNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_leafNodes(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("leafNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T MaximumLeafSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaximumLeafSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_MaximumLeafSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaximumLeafSize");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T get_Size() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Size", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_Util_IAstarPooledObject_OnEnterPool() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.Util.IAstarPooledObject.OnEnterPool", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnsureCapacity(int c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureCapacity", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnsureNodeCapacity(int c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureNodeCapacity", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetBox(BNM::IL2CPP::Il2CppObject* rect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBox", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rect);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RebuildFrom(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* nodes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RebuildFrom", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nodes);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SplitByX(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* nodes, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* permutation, int from, int to, int divider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitByX", 5);
			return __bnm__method__(nodes, permutation, from, to, divider);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SplitByZ(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* nodes, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* permutation, int from, int to, int divider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitByZ", 5);
			return __bnm__method__(nodes, permutation, from, to, divider);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T RebuildFromInternal(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* nodes, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* permutation, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* nodeBounds, int from, int to, bool odd) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RebuildFromInternal", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nodes, permutation, nodeBounds, from, to, odd);
		}
		/* @brief Orig Type: Pathfinding.IntRect */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T NodeBounds(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* permutation, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* nodeBounds, int from, int to) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NodeBounds", 4);
			return __bnm__method__(permutation, nodeBounds, from, to);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawDebugRect(BNM::IL2CPP::Il2CppObject* rect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawDebugRect", 1);
			return __bnm__method__(rect);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawDebugNode(BNM::IL2CPP::Il2CppObject* node, float yoffset, BNM::Structures::Unity::Color color) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawDebugNode", 3);
			return __bnm__method__(node, yoffset, color);
		}
		/* @brief Orig Type: Pathfinding.NNInfoInternal */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T QueryClosest(BNM::Structures::Unity::Vector3 p, BNM::IL2CPP::Il2CppObject* constraint, BNM::IL2CPP::Il2CppObject** distance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueryClosest", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, constraint, distance);
		}
		/* @brief Orig Type: Pathfinding.NNInfoInternal */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T QueryClosestXZ(BNM::Structures::Unity::Vector3 p, BNM::IL2CPP::Il2CppObject* constraint, BNM::IL2CPP::Il2CppObject* distance, BNM::IL2CPP::Il2CppObject* previous) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueryClosestXZ", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, constraint, distance, previous);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SearchBoxClosestXZ(int boxi, BNM::Structures::Unity::Vector3 p, BNM::IL2CPP::Il2CppObject* closestSqrDist, BNM::IL2CPP::Il2CppObject* constraint, BNM::IL2CPP::Il2CppObject* nnInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchBoxClosestXZ", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](boxi, p, closestSqrDist, constraint, nnInfo);
		}
		/* @brief Orig Type: Pathfinding.NNInfoInternal */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T QueryClosest_1(BNM::Structures::Unity::Vector3 p, BNM::IL2CPP::Il2CppObject* constraint, BNM::IL2CPP::Il2CppObject* distance, BNM::IL2CPP::Il2CppObject* previous) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueryClosest", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, constraint, distance, previous);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SearchBoxClosest(int boxi, BNM::Structures::Unity::Vector3 p, BNM::IL2CPP::Il2CppObject* closestSqrDist, BNM::IL2CPP::Il2CppObject* constraint, BNM::IL2CPP::Il2CppObject* nnInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchBoxClosest", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](boxi, p, closestSqrDist, constraint, nnInfo);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetOrderedChildren(BNM::IL2CPP::Il2CppObject* first, BNM::IL2CPP::Il2CppObject* second, BNM::IL2CPP::Il2CppObject** firstDist, BNM::IL2CPP::Il2CppObject** secondDist, BNM::Structures::Unity::Vector3 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrderedChildren", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](first, second, firstDist, secondDist, p);
		}
		/* @brief Orig Type: Pathfinding.TriangleMeshNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T QueryInside(BNM::Structures::Unity::Vector3 p, BNM::IL2CPP::Il2CppObject* constraint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueryInside", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, constraint);
		}
		/* @brief Orig Type: Pathfinding.TriangleMeshNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T SearchBoxInside(int boxi, BNM::Structures::Unity::Vector3 p, BNM::IL2CPP::Il2CppObject* constraint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchBoxInside", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](boxi, p, constraint);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDrawGizmos() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmos", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDrawGizmos_1(int boxi, int depth) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmos", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](boxi, depth);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T NodeIntersectsCircle(BNM::IL2CPP::Il2CppObject* node, BNM::Structures::Unity::Vector3 p, float radius) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NodeIntersectsCircle", 3);
			return __bnm__method__(node, p, radius);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RectIntersectsCircle(BNM::IL2CPP::Il2CppObject* r, BNM::Structures::Unity::Vector3 p, float radius) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RectIntersectsCircle", 3);
			return __bnm__method__(r, p, radius);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T SquaredRectPointDistance(BNM::IL2CPP::Il2CppObject* r, BNM::Structures::Unity::Vector3 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SquaredRectPointDistance", 2);
			return __bnm__method__(r, p);
		}
		
	};
}
