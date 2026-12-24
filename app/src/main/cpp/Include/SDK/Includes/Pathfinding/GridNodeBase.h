#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class GridNodeBase : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "GridNodeBase", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GridFlagsWalkableErosionOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GridFlagsWalkableErosionOffset");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_GridFlagsWalkableErosionOffset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("GridFlagsWalkableErosionOffset");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GridFlagsWalkableErosionMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GridFlagsWalkableErosionMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_GridFlagsWalkableErosionMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("GridFlagsWalkableErosionMask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GridFlagsWalkableTmpOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GridFlagsWalkableTmpOffset");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_GridFlagsWalkableTmpOffset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("GridFlagsWalkableTmpOffset");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GridFlagsWalkableTmpMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GridFlagsWalkableTmpMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_GridFlagsWalkableTmpMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("GridFlagsWalkableTmpMask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T NodeInGridIndexLayerOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NodeInGridIndexLayerOffset");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_NodeInGridIndexLayerOffset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NodeInGridIndexLayerOffset");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T NodeInGridIndexMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NodeInGridIndexMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_NodeInGridIndexMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NodeInGridIndexMask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T nodeInGridIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodeInGridIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_nodeInGridIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nodeInGridIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> T gridFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gridFlags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt16 */
		void set_gridFlags(BNM::Types::ushort value) {
			static BNM::Field<BNM::Types::ushort> __bnm__field__ = StaticClass().GetField("gridFlags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Connection[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T connections() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("connections");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Connection[] */
		void set_connections(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("connections");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_NodeInGridIndex() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NodeInGridIndex", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_NodeInGridIndex(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NodeInGridIndex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_XCoordinateInGrid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_XCoordinateInGrid", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_ZCoordinateInGrid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ZCoordinateInGrid", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_WalkableErosion() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WalkableErosion", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_WalkableErosion(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_WalkableErosion", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_TmpWalkable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TmpWalkable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_TmpWalkable(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TmpWalkable", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_HasConnectionsToAllEightNeighbours() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasConnectionsToAllEightNeighbours", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T NormalizePoint(BNM::Structures::Unity::Vector3 worldPoint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NormalizePoint", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](worldPoint);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T UnNormalizePoint(BNM::Structures::Unity::Vector2 normalizedPointOnSurface) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnNormalizePoint", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](normalizedPointOnSurface);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetGizmoHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGizmoHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Pathfinding.GridNodeBase */
		template <typename T = Pathfinding::GridNodeBase*> T GetNeighbourAlongDirection(int direction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNeighbourAlongDirection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](direction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasConnectionInDirection(int direction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasConnectionInDirection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](direction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ContainsConnection(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsConnection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearCustomConnections(bool alsoReverse) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearCustomConnections", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](alsoReverse);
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
