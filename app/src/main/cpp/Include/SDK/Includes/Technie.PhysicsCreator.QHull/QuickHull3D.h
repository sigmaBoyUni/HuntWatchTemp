#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		namespace QHull {
			class QuickHull3D : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Technie.PhysicsCreator.QHull", "QuickHull3D", BNM::Image("TechniePhysicsCreator.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CLOCKWISE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CLOCKWISE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CLOCKWISE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CLOCKWISE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T INDEXED_FROM_ONE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("INDEXED_FROM_ONE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_INDEXED_FROM_ONE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("INDEXED_FROM_ONE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T INDEXED_FROM_ZERO() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("INDEXED_FROM_ZERO");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_INDEXED_FROM_ZERO(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("INDEXED_FROM_ZERO");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T POINT_RELATIVE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("POINT_RELATIVE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_POINT_RELATIVE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("POINT_RELATIVE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> static T AUTOMATIC_TOLERANCE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AUTOMATIC_TOLERANCE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Double */
				static void set_AUTOMATIC_TOLERANCE(double value) {
					static BNM::Field<double> __bnm__field__ = StaticClass().GetField("AUTOMATIC_TOLERANCE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T findIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("findIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_findIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("findIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T charLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("charLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Double */
				void set_charLength(double value) {
					static BNM::Field<double> __bnm__field__ = StaticClass().GetField("charLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T debug() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debug");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_debug(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("debug");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Vertex[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T pointBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pointBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.Vertex[] */
				void set_pointBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("pointBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T vertexPointIndices() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vertexPointIndices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_vertexPointIndices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("vertexPointIndices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Face[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T discardedFaces() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("discardedFaces");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.Face[] */
				void set_discardedFaces(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("discardedFaces");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Vertex[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T maxVtxs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxVtxs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.Vertex[] */
				void set_maxVtxs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("maxVtxs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Vertex[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T minVtxs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minVtxs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.Vertex[] */
				void set_minVtxs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("minVtxs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.QHull.Face> */
				template <typename T = void* /*GENERICTYPE*/> T faces() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("faces");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.QHull.Face> */
				void set_faces(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("faces");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.QHull.HalfEdge> */
				template <typename T = void* /*GENERICTYPE*/> T horizon() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("horizon");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.QHull.HalfEdge> */
				void set_horizon(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("horizon");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.FaceList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T newFaces() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("newFaces");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.FaceList */
				void set_newFaces(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("newFaces");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.VertexList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T unclaimed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unclaimed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.VertexList */
				void set_unclaimed(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unclaimed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.VertexList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T claimed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("claimed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.VertexList */
				void set_claimed(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("claimed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T numVertices() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numVertices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_numVertices(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("numVertices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T numFaces() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numFaces");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_numFaces(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("numFaces");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T numPoints() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numPoints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_numPoints(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("numPoints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T explicitTolerance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("explicitTolerance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Double */
				void set_explicitTolerance(double value) {
					static BNM::Field<double> __bnm__field__ = StaticClass().GetField("explicitTolerance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T tolerance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tolerance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Double */
				void set_tolerance(double value) {
					static BNM::Field<double> __bnm__field__ = StaticClass().GetField("tolerance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> static T DOUBLE_PREC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DOUBLE_PREC");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Double */
				static void set_DOUBLE_PREC(double value) {
					static BNM::Field<double> __bnm__field__ = StaticClass().GetField("DOUBLE_PREC");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T NONCONVEX_WRT_LARGER_FACE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NONCONVEX_WRT_LARGER_FACE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_NONCONVEX_WRT_LARGER_FACE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NONCONVEX_WRT_LARGER_FACE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T NONCONVEX() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NONCONVEX");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_NONCONVEX(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NONCONVEX");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T getDebug() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getDebug", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T setDebug(bool enable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("setDebug", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enable);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T getDistanceTolerance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getDistanceTolerance", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T setExplicitDistanceTolerance(double tol) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("setExplicitDistanceTolerance", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tol);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T getExplicitDistanceTolerance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getExplicitDistanceTolerance", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T addPointToFace(BNM::IL2CPP::Il2CppObject* vtx, BNM::IL2CPP::Il2CppObject* face) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("addPointToFace", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vtx, face);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T removePointFromFace(BNM::IL2CPP::Il2CppObject* vtx, BNM::IL2CPP::Il2CppObject* face) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("removePointFromFace", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vtx, face);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Vertex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T removeAllPointsFromFace(BNM::IL2CPP::Il2CppObject* face) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("removeAllPointsFromFace", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](face);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.HalfEdge */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T findHalfEdge(BNM::IL2CPP::Il2CppObject* tail, BNM::IL2CPP::Il2CppObject* head) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("findHalfEdge", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tail, head);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T setHull(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* coords, int nump, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* faceIndices, int numf) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("setHull", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](coords, nump, faceIndices, numf);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T build(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* coords) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("build", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](coords);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T build_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* coords, int nump) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("build", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](coords, nump);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T build_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* points) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("build", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](points);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T build_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* points, int nump) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("build", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](points, nump);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T triangulate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("triangulate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T initBuffers(int nump) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("initBuffers", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nump);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T setPoints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* coords, int nump) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("setPoints", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](coords, nump);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T setPoints_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pnts, int nump) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("setPoints", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pnts, nump);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T computeMaxAndMin() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("computeMaxAndMin", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T createInitialSimplex() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("createInitialSimplex", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T getNumVertices() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getNumVertices", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Point3d[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T getVertices() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getVertices", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T getVertices_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* coords) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getVertices", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](coords);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T getVertexPointIndices() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getVertexPointIndices", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T getNumFaces() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getNumFaces", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32[][] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T getFaces() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getFaces", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32[][] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T getFaces_1(int indexFlags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getFaces", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indexFlags);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T getFaceIndices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices, BNM::IL2CPP::Il2CppObject* face, int flags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getFaceIndices", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indices, face, flags);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T resolveUnclaimedPoints(BNM::IL2CPP::Il2CppObject* newFaces) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("resolveUnclaimedPoints", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newFaces);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T deleteFacePoints(BNM::IL2CPP::Il2CppObject* face, BNM::IL2CPP::Il2CppObject* absorbingFace) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("deleteFacePoints", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](face, absorbingFace);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T oppFaceDistance(BNM::IL2CPP::Il2CppObject* he) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("oppFaceDistance", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](he);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T doAdjacentMerge(BNM::IL2CPP::Il2CppObject* face, int mergeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("doAdjacentMerge", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](face, mergeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T calculateHorizon(BNM::IL2CPP::Il2CppObject* eyePnt, BNM::IL2CPP::Il2CppObject* edge0, BNM::IL2CPP::Il2CppObject* face, void* /*GENERICTYPE*/ horizon) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("calculateHorizon", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eyePnt, edge0, face, horizon);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.HalfEdge */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T addAdjoiningFace(BNM::IL2CPP::Il2CppObject* eyeVtx, BNM::IL2CPP::Il2CppObject* he) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("addAdjoiningFace", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eyeVtx, he);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T addNewFaces(BNM::IL2CPP::Il2CppObject* newFaces, BNM::IL2CPP::Il2CppObject* eyeVtx, void* /*GENERICTYPE*/ horizon) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("addNewFaces", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newFaces, eyeVtx, horizon);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Vertex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T nextPointToAdd() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("nextPointToAdd", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T addPointToHull(BNM::IL2CPP::Il2CppObject* eyeVtx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("addPointToHull", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eyeVtx);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T buildHull() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("buildHull", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T markFaceVertices(BNM::IL2CPP::Il2CppObject* face, int mark) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("markFaceVertices", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](face, mark);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T reindexFacesAndVertices() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("reindexFacesAndVertices", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T checkFaceConvexity(BNM::IL2CPP::Il2CppObject* face, double tol) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("checkFaceConvexity", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](face, tol);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T checkFaces(double tol) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("checkFaces", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tol);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T check() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("check", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T check_1(double tol) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("check", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tol);
				}
				
			};
		}
	}
}
