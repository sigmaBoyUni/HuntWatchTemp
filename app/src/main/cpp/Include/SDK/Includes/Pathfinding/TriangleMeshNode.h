#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class TriangleMeshNode : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "TriangleMeshNode", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T v0() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("v0");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_v0(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("v0");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T v1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("v1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_v1(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("v1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T v2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("v2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_v2(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("v2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.INavmeshHolder[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _navmeshHolders() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_navmeshHolders");
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.INavmeshHolder[] */
		static void set__navmeshHolders(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_navmeshHolders");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T lockObject() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lockObject");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		static void set_lockObject(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lockObject");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Pathfinding.INavmeshHolder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetNavmeshHolder(BNM::Types::uint graphIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNavmeshHolder", 1);
			return __bnm__method__(graphIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetNavmeshHolder(int graphIndex, BNM::IL2CPP::Il2CppObject* graph) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNavmeshHolder", 2);
			return __bnm__method__(graphIndex, graph);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdatePositionFromVertices() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePositionFromVertices", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetVertexIndex(int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertexIndex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetVertexArrayIndex(int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertexArrayIndex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetVertices(BNM::IL2CPP::Il2CppObject** v0, BNM::IL2CPP::Il2CppObject** v1, BNM::IL2CPP::Il2CppObject** v2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertices", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v0, v1, v2);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetVerticesInGraphSpace(BNM::IL2CPP::Il2CppObject** v0, BNM::IL2CPP::Il2CppObject** v1, BNM::IL2CPP::Il2CppObject** v2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVerticesInGraphSpace", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v0, v1, v2);
		}
		/* @brief Orig Type: Pathfinding.Int3 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetVertex(int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
		}
		/* @brief Orig Type: Pathfinding.Int3 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetVertexInGraphSpace(int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertexInGraphSpace", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetVertexCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertexCount", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T ClosestPointOnNode(BNM::Structures::Unity::Vector3 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointOnNode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
		}
		/* @brief Orig Type: Pathfinding.Int3 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ClosestPointOnNodeXZInGraphSpace(BNM::Structures::Unity::Vector3 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointOnNodeXZInGraphSpace", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T ClosestPointOnNodeXZ(BNM::Structures::Unity::Vector3 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointOnNodeXZ", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ContainsPoint(BNM::Structures::Unity::Vector3 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsPoint", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ContainsPointInGraphSpace(BNM::IL2CPP::Il2CppObject* p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsPointInGraphSpace", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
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
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T SharedEdge(BNM::IL2CPP::Il2CppObject* other) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SharedEdge", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetPortal(BNM::IL2CPP::Il2CppObject* toNode, void* /*GENERICTYPE*/ left, void* /*GENERICTYPE*/ right, bool backwards) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPortal", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toNode, left, right, backwards);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetPortal_1(BNM::IL2CPP::Il2CppObject* toNode, void* /*GENERICTYPE*/ left, void* /*GENERICTYPE*/ right, bool backwards, BNM::IL2CPP::Il2CppObject** aIndex, BNM::IL2CPP::Il2CppObject** bIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPortal", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toNode, left, right, backwards, aIndex, bIndex);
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
