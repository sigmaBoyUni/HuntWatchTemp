#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class GraphNode : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "GraphNode", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T nodeIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodeIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_nodeIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nodeIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T flags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("flags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_flags(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("flags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T penalty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("penalty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_penalty(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("penalty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T NodeIndexMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NodeIndexMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_NodeIndexMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NodeIndexMask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T DestroyedNodeIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DestroyedNodeIndex");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_DestroyedNodeIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DestroyedNodeIndex");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T TemporaryFlag1Mask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TemporaryFlag1Mask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_TemporaryFlag1Mask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TemporaryFlag1Mask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T TemporaryFlag2Mask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TemporaryFlag2Mask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_TemporaryFlag2Mask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TemporaryFlag2Mask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Int3 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T position() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("position");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Int3 */
		void set_position(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("position");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FlagsWalkableOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FlagsWalkableOffset");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_FlagsWalkableOffset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FlagsWalkableOffset");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T FlagsWalkableMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FlagsWalkableMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_FlagsWalkableMask(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("FlagsWalkableMask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FlagsHierarchicalIndexOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FlagsHierarchicalIndexOffset");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_FlagsHierarchicalIndexOffset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FlagsHierarchicalIndexOffset");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T HierarchicalIndexMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HierarchicalIndexMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_HierarchicalIndexMask(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("HierarchicalIndexMask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T HierarchicalDirtyOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HierarchicalDirtyOffset");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_HierarchicalDirtyOffset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("HierarchicalDirtyOffset");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T HierarchicalDirtyMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HierarchicalDirtyMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_HierarchicalDirtyMask(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("HierarchicalDirtyMask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FlagsGraphOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FlagsGraphOffset");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_FlagsGraphOffset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FlagsGraphOffset");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T FlagsGraphMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FlagsGraphMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_FlagsGraphMask(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("FlagsGraphMask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T MaxHierarchicalNodeIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxHierarchicalNodeIndex");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_MaxHierarchicalNodeIndex(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("MaxHierarchicalNodeIndex");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T MaxGraphIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxGraphIndex");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_MaxGraphIndex(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("MaxGraphIndex");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FlagsTagOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FlagsTagOffset");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_FlagsTagOffset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FlagsTagOffset");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T FlagsTagMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FlagsTagMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_FlagsTagMask(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("FlagsTagMask");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Pathfinding.NavGraph */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Graph() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Graph", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Destroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_Destroyed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Destroyed", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_NodeIndex() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NodeIndex", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_NodeIndex(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NodeIndex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_TemporaryFlag1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TemporaryFlag1", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_TemporaryFlag1(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TemporaryFlag1", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_TemporaryFlag2() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TemporaryFlag2", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_TemporaryFlag2(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TemporaryFlag2", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T get_Flags() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Flags", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Flags(BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Flags", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T get_Penalty() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Penalty", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Penalty(BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Penalty", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_Walkable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Walkable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Walkable(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Walkable", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_HierarchicalNodeIndex() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HierarchicalNodeIndex", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_HierarchicalNodeIndex(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HierarchicalNodeIndex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsHierarchicalNodeDirty() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsHierarchicalNodeDirty", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsHierarchicalNodeDirty(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsHierarchicalNodeDirty", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T get_Area() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Area", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T get_GraphIndex() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GraphIndex", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_GraphIndex(BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_GraphIndex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T get_Tag() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Tag", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Tag(BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Tag", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetConnectivityDirty() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetConnectivityDirty", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecalculateConnectionCosts() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecalculateConnectionCosts", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateRecursiveG(BNM::IL2CPP::Il2CppObject* path, BNM::IL2CPP::Il2CppObject* pathNode, BNM::IL2CPP::Il2CppObject* handler) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateRecursiveG", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, pathNode, handler);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetConnections(void* /*GENERICTYPE*/ action) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConnections", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddConnection(Pathfinding::GraphNode* node, BNM::Types::uint cost) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddConnection", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, cost);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveConnection(Pathfinding::GraphNode* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveConnection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearConnections(bool alsoReverse) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearConnections", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](alsoReverse);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ContainsConnection(Pathfinding::GraphNode* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsConnection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetPortal(Pathfinding::GraphNode* other, void* /*GENERICTYPE*/ left, void* /*GENERICTYPE*/ right, bool backwards) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPortal", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other, left, right, backwards);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Open(BNM::IL2CPP::Il2CppObject* path, BNM::IL2CPP::Il2CppObject* pathNode, BNM::IL2CPP::Il2CppObject* handler) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Open", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, pathNode, handler);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T SurfaceArea() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SurfaceArea", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T RandomPointOnSurface() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RandomPointOnSurface", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T ClosestPointOnNode(BNM::Structures::Unity::Vector3 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointOnNode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetGizmoHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGizmoHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
		template <typename T = void> T SerializeReferences(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeReferences", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeserializeReferences(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeReferences", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		
	};
}
