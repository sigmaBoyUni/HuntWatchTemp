#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		namespace QHull {
			class Face : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Technie.PhysicsCreator.QHull", "Face", BNM::Image("TechniePhysicsCreator.dll"));
				}
				
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.HalfEdge */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T he0() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("he0");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.HalfEdge */
				void set_he0(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("he0");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Vector3d */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T normal() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("normal");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.Vector3d */
				void set_normal(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("normal");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T area() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("area");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Double */
				void set_area(double value) {
					static BNM::Field<double> __bnm__field__ = StaticClass().GetField("area");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Point3d */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T centroid() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("centroid");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.Point3d */
				void set_centroid(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("centroid");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T planeOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("planeOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Double */
				void set_planeOffset(double value) {
					static BNM::Field<double> __bnm__field__ = StaticClass().GetField("planeOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T index() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("index");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_index(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("index");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T numVerts() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numVerts");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_numVerts(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("numVerts");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Face */
				template <typename T = Technie::PhysicsCreator::QHull::Face*> T next() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.Face */
				void set_next(Technie::PhysicsCreator::QHull::Face* value) {
					static BNM::Field<Technie::PhysicsCreator::QHull::Face*> __bnm__field__ = StaticClass().GetField("next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T VISIBLE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VISIBLE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_VISIBLE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("VISIBLE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T NON_CONVEX() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NON_CONVEX");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_NON_CONVEX(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NON_CONVEX");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T DELETED() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DELETED");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_DELETED(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DELETED");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T mark() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mark");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_mark(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("mark");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Vertex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T outside() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outside");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.Vertex */
				void set_outside(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("outside");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T computeCentroid(BNM::IL2CPP::Il2CppObject* centroid) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("computeCentroid", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](centroid);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T computeNormal(BNM::IL2CPP::Il2CppObject* normal, double minArea) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("computeNormal", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](normal, minArea);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T computeNormal_1(BNM::IL2CPP::Il2CppObject* normal) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("computeNormal", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](normal);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T computeNormalAndCentroid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("computeNormalAndCentroid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T computeNormalAndCentroid_1(double minArea) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("computeNormalAndCentroid", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](minArea);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Face */
				template <typename T = Technie::PhysicsCreator::QHull::Face*> static T createTriangle(BNM::IL2CPP::Il2CppObject* v0, BNM::IL2CPP::Il2CppObject* v1, BNM::IL2CPP::Il2CppObject* v2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("createTriangle", 3);
					return __bnm__method__(v0, v1, v2);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Face */
				template <typename T = Technie::PhysicsCreator::QHull::Face*> static T createTriangle_1(BNM::IL2CPP::Il2CppObject* v0, BNM::IL2CPP::Il2CppObject* v1, BNM::IL2CPP::Il2CppObject* v2, double minArea) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("createTriangle", 4);
					return __bnm__method__(v0, v1, v2, minArea);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Face */
				template <typename T = Technie::PhysicsCreator::QHull::Face*> static T create(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vtxArray, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("create", 2);
					return __bnm__method__(vtxArray, indices);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.HalfEdge */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T getEdge(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getEdge", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.HalfEdge */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T getFirstEdge() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getFirstEdge", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.HalfEdge */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T findEdge(BNM::IL2CPP::Il2CppObject* vt, BNM::IL2CPP::Il2CppObject* vh) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("findEdge", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vt, vh);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T distanceToPlane(BNM::IL2CPP::Il2CppObject* p) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("distanceToPlane", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Vector3d */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T getNormal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getNormal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Point3d */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T getCentroid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getCentroid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T numVertices() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("numVertices", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T getVertexString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getVertexString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T getVertexIndices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* idxs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getVertexIndices", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](idxs);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Face */
				template <typename T = Technie::PhysicsCreator::QHull::Face*> T connectHalfEdges(BNM::IL2CPP::Il2CppObject* hedgePrev, BNM::IL2CPP::Il2CppObject* hedge) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("connectHalfEdges", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hedgePrev, hedge);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T checkConsistency() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("checkConsistency", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T mergeAdjacentFace(BNM::IL2CPP::Il2CppObject* hedgeAdj, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* discarded) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mergeAdjacentFace", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hedgeAdj, discarded);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T areaSquared(BNM::IL2CPP::Il2CppObject* hedge0, BNM::IL2CPP::Il2CppObject* hedge1) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("areaSquared", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hedge0, hedge1);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T triangulate(BNM::IL2CPP::Il2CppObject* newFaces, double minArea) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("triangulate", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newFaces, minArea);
				}
				
			};
		}
	}
}
