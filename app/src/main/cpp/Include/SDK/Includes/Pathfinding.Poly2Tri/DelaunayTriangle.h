#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Poly2Tri {
		class DelaunayTriangle : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Poly2Tri", "DelaunayTriangle", BNM::Image("Pathfinding.Poly2Tri.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.Poly2Tri.FixedArray3`1<Pathfinding.Poly2Tri.TriangulationPoint> */
			template <typename T = void* /*GENERICTYPE*/> T Points() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Points");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.FixedArray3`1<Pathfinding.Poly2Tri.TriangulationPoint> */
			void set_Points(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Points");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.FixedArray3`1<Pathfinding.Poly2Tri.DelaunayTriangle> */
			template <typename T = void* /*GENERICTYPE*/> T Neighbors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Neighbors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.FixedArray3`1<Pathfinding.Poly2Tri.DelaunayTriangle> */
			void set_Neighbors(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Neighbors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.FixedBitArray3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T EdgeIsConstrained() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EdgeIsConstrained");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.FixedBitArray3 */
			void set_EdgeIsConstrained(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EdgeIsConstrained");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.FixedBitArray3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T EdgeIsDelaunay() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EdgeIsDelaunay");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.FixedBitArray3 */
			void set_EdgeIsDelaunay(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EdgeIsDelaunay");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $IsInterior$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsInterior$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$IsInterior$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsInterior$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsInterior() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInterior", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsInterior(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsInterior", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T IndexOf(BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T IndexCWFrom(BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexCWFrom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T IndexCCWFrom(BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexCCWFrom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Contains(BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkNeighbor(BNM::IL2CPP::Il2CppObject* p1, BNM::IL2CPP::Il2CppObject* p2, Pathfinding::Poly2Tri::DelaunayTriangle* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkNeighbor", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p1, p2, t);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkNeighbor_1(Pathfinding::Poly2Tri::DelaunayTriangle* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkNeighbor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T OppositePoint(Pathfinding::Poly2Tri::DelaunayTriangle* t, BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OppositePoint", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t, p);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.DelaunayTriangle */
			template <typename T = Pathfinding::Poly2Tri::DelaunayTriangle*> T NeighborCWFrom(BNM::IL2CPP::Il2CppObject* point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NeighborCWFrom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.DelaunayTriangle */
			template <typename T = Pathfinding::Poly2Tri::DelaunayTriangle*> T NeighborCCWFrom(BNM::IL2CPP::Il2CppObject* point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NeighborCCWFrom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.DelaunayTriangle */
			template <typename T = Pathfinding::Poly2Tri::DelaunayTriangle*> T NeighborAcrossFrom(BNM::IL2CPP::Il2CppObject* point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NeighborAcrossFrom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T PointCCWFrom(BNM::IL2CPP::Il2CppObject* point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointCCWFrom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T PointCWFrom(BNM::IL2CPP::Il2CppObject* point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointCWFrom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RotateCW() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotateCW", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Legalize(BNM::IL2CPP::Il2CppObject* oPoint, BNM::IL2CPP::Il2CppObject* nPoint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Legalize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oPoint, nPoint);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkNeighborEdges() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkNeighborEdges", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkEdge(Pathfinding::Poly2Tri::DelaunayTriangle* triangle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkEdge", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triangle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkEdge_1(void* /*GENERICTYPE*/ tList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkEdge", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tList);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkConstrainedEdge(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkConstrainedEdge", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkConstrainedEdge_1(BNM::IL2CPP::Il2CppObject* edge) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkConstrainedEdge", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](edge);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkConstrainedEdge_2(BNM::IL2CPP::Il2CppObject* p, BNM::IL2CPP::Il2CppObject* q) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkConstrainedEdge", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, q);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T Area() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Area", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Centroid() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Centroid", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T EdgeIndex(BNM::IL2CPP::Il2CppObject* p1, BNM::IL2CPP::Il2CppObject* p2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EdgeIndex", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p1, p2);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetConstrainedEdgeCCW(BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstrainedEdgeCCW", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetConstrainedEdgeCW(BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstrainedEdgeCW", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetConstrainedEdgeAcross(BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstrainedEdgeAcross", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetConstrainedEdgeCCW(BNM::IL2CPP::Il2CppObject* p, bool ce) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetConstrainedEdgeCCW", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, ce);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetConstrainedEdgeCW(BNM::IL2CPP::Il2CppObject* p, bool ce) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetConstrainedEdgeCW", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, ce);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetConstrainedEdgeAcross(BNM::IL2CPP::Il2CppObject* p, bool ce) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetConstrainedEdgeAcross", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, ce);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetDelaunayEdgeCCW(BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDelaunayEdgeCCW", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetDelaunayEdgeCW(BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDelaunayEdgeCW", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetDelaunayEdgeAcross(BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDelaunayEdgeAcross", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetDelaunayEdgeCCW(BNM::IL2CPP::Il2CppObject* p, bool ce) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDelaunayEdgeCCW", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, ce);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetDelaunayEdgeCW(BNM::IL2CPP::Il2CppObject* p, bool ce) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDelaunayEdgeCW", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, ce);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetDelaunayEdgeAcross(BNM::IL2CPP::Il2CppObject* p, bool ce) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDelaunayEdgeAcross", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, ce);
			}
			
		};
	}
}
