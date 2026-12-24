#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class Polygon

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "Polygon", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Pathfinding.Int3,System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T cached_Int3_int_dict() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cached_Int3_int_dict");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Pathfinding.Int3,System.Int32> */
		static void set_cached_Int3_int_dict(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("cached_Int3_int_dict");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ContainsPointXZ(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, BNM::Structures::Unity::Vector3 c, BNM::Structures::Unity::Vector3 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsPointXZ", 4);
			return __bnm__method__(a, b, c, p);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ContainsPointXZ_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c, BNM::IL2CPP::Il2CppObject* p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsPointXZ", 4);
			return __bnm__method__(a, b, c, p);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ContainsPoint(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c, BNM::IL2CPP::Il2CppObject* p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsPoint", 4);
			return __bnm__method__(a, b, c, p);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ContainsPoint_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* polyPoints, BNM::Structures::Unity::Vector2 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsPoint", 2);
			return __bnm__method__(polyPoints, p);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ContainsPointXZ_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* polyPoints, BNM::Structures::Unity::Vector3 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsPointXZ", 2);
			return __bnm__method__(polyPoints, p);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SampleYCoordinateInTriangle(BNM::IL2CPP::Il2CppObject* p1, BNM::IL2CPP::Il2CppObject* p2, BNM::IL2CPP::Il2CppObject* p3, BNM::IL2CPP::Il2CppObject* p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SampleYCoordinateInTriangle", 4);
			return __bnm__method__(p1, p2, p3, p);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ConvexHullXZ(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* points) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvexHullXZ", 1);
			return __bnm__method__(points);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T ClosestPointOnTriangle(BNM::Structures::Unity::Vector2 a, BNM::Structures::Unity::Vector2 b, BNM::Structures::Unity::Vector2 c, BNM::Structures::Unity::Vector2 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointOnTriangle", 4);
			return __bnm__method__(a, b, c, p);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T ClosestPointOnTriangleXZ(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, BNM::Structures::Unity::Vector3 c, BNM::Structures::Unity::Vector3 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointOnTriangleXZ", 4);
			return __bnm__method__(a, b, c, p);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T ClosestPointOnTriangle_1(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, BNM::Structures::Unity::Vector3 c, BNM::Structures::Unity::Vector3 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointOnTriangle", 4);
			return __bnm__method__(a, b, c, p);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CompressMesh(void* /*GENERICTYPE*/ vertices, void* /*GENERICTYPE*/ triangles, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** outVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** outTriangles) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompressMesh", 4);
			return __bnm__method__(vertices, triangles, outVertices, outTriangles);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TraceContours(void* /*GENERICTYPE*/ outline, void* /*GENERICTYPE*/ hasInEdge, void* /*GENERICTYPE*/ results) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TraceContours", 3);
			return __bnm__method__(outline, hasInEdge, results);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Subdivide(void* /*GENERICTYPE*/ points, void* /*GENERICTYPE*/ result, int subSegments) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subdivide", 3);
			return __bnm__method__(points, result, subSegments);
		}
		
	};
}
