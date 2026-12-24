#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Poly2Tri {
		class DTSweep

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Poly2Tri", "DTSweep", BNM::Image("Pathfinding.Poly2Tri.dll"));
			}
			
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T PI_div2() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PI_div2");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			static void set_PI_div2(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("PI_div2");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T PI_3div4() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PI_3div4");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			static void set_PI_3div4(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("PI_3div4");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Triangulate(BNM::IL2CPP::Il2CppObject* tcx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Triangulate", 1);
				return __bnm__method__(tcx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Sweep(BNM::IL2CPP::Il2CppObject* tcx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sweep", 1);
				return __bnm__method__(tcx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FinalizationConvexHull(BNM::IL2CPP::Il2CppObject* tcx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinalizationConvexHull", 1);
				return __bnm__method__(tcx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T TurnAdvancingFrontConvex(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TurnAdvancingFrontConvex", 3);
				return __bnm__method__(tcx, b, c);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FinalizationPolygon(BNM::IL2CPP::Il2CppObject* tcx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinalizationPolygon", 1);
				return __bnm__method__(tcx);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.AdvancingFrontNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T PointEvent(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointEvent", 2);
				return __bnm__method__(tcx, point);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.AdvancingFrontNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T NewFrontTriangle(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* point, BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NewFrontTriangle", 3);
				return __bnm__method__(tcx, point, node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T EdgeEvent(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* edge, BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EdgeEvent", 3);
				return __bnm__method__(tcx, edge, node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FillEdgeEvent(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* edge, BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillEdgeEvent", 3);
				return __bnm__method__(tcx, edge, node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FillRightConcaveEdgeEvent(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* edge, BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillRightConcaveEdgeEvent", 3);
				return __bnm__method__(tcx, edge, node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FillRightConvexEdgeEvent(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* edge, BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillRightConvexEdgeEvent", 3);
				return __bnm__method__(tcx, edge, node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FillRightBelowEdgeEvent(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* edge, BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillRightBelowEdgeEvent", 3);
				return __bnm__method__(tcx, edge, node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FillRightAboveEdgeEvent(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* edge, BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillRightAboveEdgeEvent", 3);
				return __bnm__method__(tcx, edge, node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FillLeftConvexEdgeEvent(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* edge, BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillLeftConvexEdgeEvent", 3);
				return __bnm__method__(tcx, edge, node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FillLeftConcaveEdgeEvent(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* edge, BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillLeftConcaveEdgeEvent", 3);
				return __bnm__method__(tcx, edge, node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FillLeftBelowEdgeEvent(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* edge, BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillLeftBelowEdgeEvent", 3);
				return __bnm__method__(tcx, edge, node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FillLeftAboveEdgeEvent(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* edge, BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillLeftAboveEdgeEvent", 3);
				return __bnm__method__(tcx, edge, node);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsEdgeSideOfTriangle(BNM::IL2CPP::Il2CppObject* triangle, BNM::IL2CPP::Il2CppObject* ep, BNM::IL2CPP::Il2CppObject* eq) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEdgeSideOfTriangle", 3);
				return __bnm__method__(triangle, ep, eq);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T EdgeEvent_1(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* ep, BNM::IL2CPP::Il2CppObject* eq, BNM::IL2CPP::Il2CppObject* triangle, BNM::IL2CPP::Il2CppObject* point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EdgeEvent", 5);
				return __bnm__method__(tcx, ep, eq, triangle, point);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SplitEdge(BNM::IL2CPP::Il2CppObject* ep, BNM::IL2CPP::Il2CppObject* eq, BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitEdge", 3);
				return __bnm__method__(ep, eq, p);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FlipEdgeEvent(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* ep, BNM::IL2CPP::Il2CppObject* eq, BNM::IL2CPP::Il2CppObject* t, BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlipEdgeEvent", 5);
				return __bnm__method__(tcx, ep, eq, t, p);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T NextFlipPoint(BNM::IL2CPP::Il2CppObject* ep, BNM::IL2CPP::Il2CppObject* eq, BNM::IL2CPP::Il2CppObject* ot, BNM::IL2CPP::Il2CppObject* op) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NextFlipPoint", 4);
				return __bnm__method__(ep, eq, ot, op);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.DelaunayTriangle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T NextFlipTriangle(BNM::IL2CPP::Il2CppObject* tcx, int o, BNM::IL2CPP::Il2CppObject* t, BNM::IL2CPP::Il2CppObject* ot, BNM::IL2CPP::Il2CppObject* p, BNM::IL2CPP::Il2CppObject* op) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NextFlipTriangle", 6);
				return __bnm__method__(tcx, o, t, ot, p, op);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FlipScanEdgeEvent(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* ep, BNM::IL2CPP::Il2CppObject* eq, BNM::IL2CPP::Il2CppObject* flipTriangle, BNM::IL2CPP::Il2CppObject* t, BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlipScanEdgeEvent", 6);
				return __bnm__method__(tcx, ep, eq, flipTriangle, t, p);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FillAdvancingFront(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillAdvancingFront", 2);
				return __bnm__method__(tcx, n);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FillBasin(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillBasin", 2);
				return __bnm__method__(tcx, node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FillBasinReq(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillBasinReq", 2);
				return __bnm__method__(tcx, node);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsShallow(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsShallow", 2);
				return __bnm__method__(tcx, node);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T HoleAngle(BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HoleAngle", 1);
				return __bnm__method__(node);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T BasinAngle(BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BasinAngle", 1);
				return __bnm__method__(node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Fill(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fill", 2);
				return __bnm__method__(tcx, node);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Legalize(BNM::IL2CPP::Il2CppObject* tcx, BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Legalize", 2);
				return __bnm__method__(tcx, t);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RotateTrianglePair(BNM::IL2CPP::Il2CppObject* t, BNM::IL2CPP::Il2CppObject* p, BNM::IL2CPP::Il2CppObject* ot, BNM::IL2CPP::Il2CppObject* op) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotateTrianglePair", 4);
				return __bnm__method__(t, p, ot, op);
			}
			
		};
	}
}
