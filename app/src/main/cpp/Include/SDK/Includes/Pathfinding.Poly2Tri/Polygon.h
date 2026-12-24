#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Poly2Tri {
		class Polygon : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Poly2Tri", "Polygon", BNM::Image("Pathfinding.Poly2Tri.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Poly2Tri.TriangulationPoint> */
			template <typename T = void* /*GENERICTYPE*/> T _points() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_points");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.Poly2Tri.TriangulationPoint> */
			void set__points(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_points");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Poly2Tri.TriangulationPoint> */
			template <typename T = void* /*GENERICTYPE*/> T _steinerPoints() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_steinerPoints");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.Poly2Tri.TriangulationPoint> */
			void set__steinerPoints(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_steinerPoints");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Poly2Tri.Polygon> */
			template <typename T = void* /*GENERICTYPE*/> T _holes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_holes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.Poly2Tri.Polygon> */
			void set__holes(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_holes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Poly2Tri.DelaunayTriangle> */
			template <typename T = void* /*GENERICTYPE*/> T _triangles() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_triangles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.Poly2Tri.DelaunayTriangle> */
			void set__triangles(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_triangles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.PolygonPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _last() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_last");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.PolygonPoint */
			void set__last(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_last");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationMode */
			template <typename T = int> T get_TriangulationMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TriangulationMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddSteinerPoint(BNM::IL2CPP::Il2CppObject* point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSteinerPoint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddSteinerPoints(void* /*GENERICTYPE*/ points) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSteinerPoints", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](points);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearSteinerPoints() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearSteinerPoints", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddHole(Pathfinding::Poly2Tri::Polygon* poly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddHole", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](poly);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InsertPointAfter(BNM::IL2CPP::Il2CppObject* point, BNM::IL2CPP::Il2CppObject* newPoint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertPointAfter", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, newPoint);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddPoints(void* /*GENERICTYPE*/ list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPoints", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](list);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddPoint(BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPoint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemovePoint(BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemovePoint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<Pathfinding.Poly2Tri.TriangulationPoint> */
			template <typename T = void* /*GENERICTYPE*/> T get_Points() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Points", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<Pathfinding.Poly2Tri.DelaunayTriangle> */
			template <typename T = void* /*GENERICTYPE*/> T get_Triangles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Triangles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<Pathfinding.Poly2Tri.Polygon> */
			template <typename T = void* /*GENERICTYPE*/> T get_Holes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Holes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddTriangle(BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddTriangle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddTriangles(void* /*GENERICTYPE*/ list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddTriangles", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](list);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearTriangles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearTriangles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Prepare(BNM::IL2CPP::Il2CppObject* tcx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Prepare", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tcx);
			}
			
		};
	}
}
