#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class HierarchicalGraph : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "HierarchicalGraph", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Tiling() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Tiling");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_Tiling(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Tiling");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T MaxChildrenPerNode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxChildrenPerNode");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_MaxChildrenPerNode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxChildrenPerNode");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T MinChildrenPerNode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MinChildrenPerNode");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_MinChildrenPerNode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MinChildrenPerNode");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode>[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T children() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("children");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode>[] */
		void set_children(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("children");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32>[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T connections() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("connections");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32>[] */
		void set_connections(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("connections");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T areas() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("areas");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_areas(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("areas");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T dirty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set_dirty(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("dirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $version$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$version$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$version$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$version$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T onConnectedComponentsChanged() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onConnectedComponentsChanged");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_onConnectedComponentsChanged(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onConnectedComponentsChanged");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> T connectionCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("connectionCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<Pathfinding.GraphNode> */
		void set_connectionCallback(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("connectionCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Queue`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> T temporaryQueue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("temporaryQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Queue`1<Pathfinding.GraphNode> */
		void set_temporaryQueue(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("temporaryQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> T currentChildren() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentChildren");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		void set_currentChildren(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("currentChildren");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T currentConnections() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentConnections");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
		void set_currentConnections(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("currentConnections");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T currentHierarchicalNodeIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentHierarchicalNodeIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_currentHierarchicalNodeIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentHierarchicalNodeIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Stack`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T temporaryStack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("temporaryStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Stack`1<System.Int32> */
		void set_temporaryStack(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("temporaryStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T numDirtyNodes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numDirtyNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_numDirtyNodes(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("numDirtyNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.GraphNode[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T dirtyNodes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dirtyNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GraphNode[] */
		void set_dirtyNodes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("dirtyNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Stack`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T freeNodeIndices() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("freeNodeIndices");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Stack`1<System.Int32> */
		void set_freeNodeIndices(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("freeNodeIndices");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T gizmoVersion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gizmoVersion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_gizmoVersion(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("gizmoVersion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $NumConnectedComponents$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$NumConnectedComponents$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$NumConnectedComponents$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$NumConnectedComponents$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_version() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_version", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_version(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_version", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Grow() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Grow", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHierarchicalNodeIndex() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHierarchicalNodeIndex", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnCreatedNode(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCreatedNode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddDirtyNode(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDirtyNode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_NumConnectedComponents() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NumConnectedComponents", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_NumConnectedComponents(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NumConnectedComponents", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T GetConnectedComponent(int hierarchicalNodeIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConnectedComponent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hierarchicalNodeIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveHierarchicalNode(int hierarchicalNode, bool removeAdjacentSmallNodes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveHierarchicalNode", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hierarchicalNode, removeAdjacentSmallNodes);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecalculateIfNecessary() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecalculateIfNecessary", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecalculateAll() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecalculateAll", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FloodFill() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FloodFill", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FindHierarchicalNodeChildren(int hierarchicalNode, BNM::IL2CPP::Il2CppObject* startNode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindHierarchicalNodeChildren", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hierarchicalNode, startNode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDrawGizmos(BNM::IL2CPP::Il2CppObject* gizmos) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmos", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gizmos);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T _ctorb__22_0(BNM::IL2CPP::Il2CppObject* neighbour) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<.ctor>b__22_0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](neighbour);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecalculateAllb__34_0(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<RecalculateAll>b__34_0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		
	};
}
