#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class NavmeshTile : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "NavmeshTile", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T tris() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tris");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_tris(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("tris");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Int3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T verts() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("verts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Int3[] */
		void set_verts(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("verts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Int3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T vertsInGraphSpace() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vertsInGraphSpace");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Int3[] */
		void set_vertsInGraphSpace(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("vertsInGraphSpace");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T x() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("x");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_x(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("x");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T z() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("z");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_z(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("z");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T w() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("w");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_w(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("w");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T d() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("d");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_d(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("d");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.TriangleMeshNode[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T nodes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.TriangleMeshNode[] */
		void set_nodes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("nodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.BBTree */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T bbTree() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bbTree");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.BBTree */
		void set_bbTree(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("bbTree");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T flag() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("flag");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_flag(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("flag");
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
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetTileCoordinates(int tileIndex, BNM::IL2CPP::Il2CppObject** x, BNM::IL2CPP::Il2CppObject** z) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTileCoordinates", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tileIndex, x, z);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetVertexArrayIndex(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertexArrayIndex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: Pathfinding.Int3 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetVertex(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: Pathfinding.Int3 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetVertexInGraphSpace(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertexInGraphSpace", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: Pathfinding.Util.GraphTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_transform() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_transform", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetNodes(void* /*GENERICTYPE*/ action) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
		}
		
	};
}
