#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class GeometryUtils

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "GeometryUtils", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T k_TwoPi() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_TwoPi");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_k_TwoPi(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_TwoPi");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T k_Up() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_Up");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				static void set_k_Up(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("k_Up");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T k_Forward() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_Forward");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				static void set_k_Forward(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("k_Forward");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T k_Zero() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_Zero");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				static void set_k_Zero(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("k_Zero");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> static T k_VerticalCorrection() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_VerticalCorrection");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Quaternion */
				static void set_k_VerticalCorrection(BNM::Structures::Unity::Quaternion value) {
					static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("k_VerticalCorrection");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T k_MostlyVertical() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MostlyVertical");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_k_MostlyVertical(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_MostlyVertical");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
				template <typename T = void* /*GENERICTYPE*/> static T k_HullEdgeDirections() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_HullEdgeDirections");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
				static void set_k_HullEdgeDirections(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_HullEdgeDirections");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> static T k_HullIndices() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_HullIndices");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
				static void set_k_HullIndices(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_HullIndices");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T FindClosestEdge(void* /*GENERICTYPE*/ vertices, BNM::Structures::Unity::Vector3 point, BNM::IL2CPP::Il2CppObject** vertexA, BNM::IL2CPP::Il2CppObject** vertexB) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindClosestEdge", 4);
					return __bnm__method__(vertices, point, vertexA, vertexB);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T PointOnOppositeSideOfPolygon(void* /*GENERICTYPE*/ vertices, BNM::Structures::Unity::Vector3 point) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointOnOppositeSideOfPolygon", 2);
					return __bnm__method__(vertices, point);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TriangulatePolygon(void* /*GENERICTYPE*/ indices, int vertCount, bool reverse) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TriangulatePolygon", 3);
					return __bnm__method__(indices, vertCount, reverse);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ClosestTimesOnTwoLines(BNM::Structures::Unity::Vector3 positionA, BNM::Structures::Unity::Vector3 velocityA, BNM::Structures::Unity::Vector3 positionB, BNM::Structures::Unity::Vector3 velocityB, BNM::IL2CPP::Il2CppObject** s, BNM::IL2CPP::Il2CppObject** t, double parallelTest) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestTimesOnTwoLines", 7);
					return __bnm__method__(positionA, velocityA, positionB, velocityB, s, t, parallelTest);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ClosestTimesOnTwoLinesXZ(BNM::Structures::Unity::Vector3 positionA, BNM::Structures::Unity::Vector3 velocityA, BNM::Structures::Unity::Vector3 positionB, BNM::Structures::Unity::Vector3 velocityB, BNM::IL2CPP::Il2CppObject** s, BNM::IL2CPP::Il2CppObject** t, double parallelTest) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestTimesOnTwoLinesXZ", 7);
					return __bnm__method__(positionA, velocityA, positionB, velocityB, s, t, parallelTest);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ClosestPointsOnTwoLineSegments(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 aLineVector, BNM::Structures::Unity::Vector3 b, BNM::Structures::Unity::Vector3 bLineVector, BNM::IL2CPP::Il2CppObject** resultA, BNM::IL2CPP::Il2CppObject** resultB, double parallelTest) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointsOnTwoLineSegments", 7);
					return __bnm__method__(a, aLineVector, b, bLineVector, resultA, resultB, parallelTest);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T ClosestPointOnLineSegment(BNM::Structures::Unity::Vector3 point, BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointOnLineSegment", 3);
					return __bnm__method__(point, a, b);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ClosestPolygonApproach(void* /*GENERICTYPE*/ verticesA, void* /*GENERICTYPE*/ verticesB, BNM::IL2CPP::Il2CppObject** pointA, BNM::IL2CPP::Il2CppObject** pointB, float parallelTest) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPolygonApproach", 5);
					return __bnm__method__(verticesA, verticesB, pointA, pointB, parallelTest);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T PointInPolygon(BNM::Structures::Unity::Vector3 testPoint, void* /*GENERICTYPE*/ vertices) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointInPolygon", 2);
					return __bnm__method__(testPoint, vertices);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T PointInPolygon3D(BNM::Structures::Unity::Vector3 testPoint, void* /*GENERICTYPE*/ vertices) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointInPolygon3D", 2);
					return __bnm__method__(testPoint, vertices);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T ProjectPointOnPlane(BNM::Structures::Unity::Vector3 planeNormal, BNM::Structures::Unity::Vector3 planePoint, BNM::Structures::Unity::Vector3 point) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProjectPointOnPlane", 3);
					return __bnm__method__(planeNormal, planePoint, point);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ConvexHull2D(void* /*GENERICTYPE*/ points, void* /*GENERICTYPE*/ hull) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvexHull2D", 2);
					return __bnm__method__(points, hull);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T PolygonCentroid2D(void* /*GENERICTYPE*/ vertices) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PolygonCentroid2D", 1);
					return __bnm__method__(vertices);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> static T OrientedMinimumBoundingBox2D(void* /*GENERICTYPE*/ convexHull, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* boundingBox) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OrientedMinimumBoundingBox2D", 2);
					return __bnm__method__(convexHull, boundingBox);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RotateCalipers(BNM::Structures::Unity::Vector3 alignEdge, void* /*GENERICTYPE*/ vertices, BNM::IL2CPP::Il2CppObject* indexA, BNM::IL2CPP::Il2CppObject** indexB, BNM::IL2CPP::Il2CppObject** indexC, BNM::IL2CPP::Il2CppObject** indexD, BNM::IL2CPP::Il2CppObject** caliperA, BNM::IL2CPP::Il2CppObject** caliperB, BNM::IL2CPP::Il2CppObject** caliperC, BNM::IL2CPP::Il2CppObject** caliperD, BNM::IL2CPP::Il2CppObject** caliperAEndCorner, BNM::IL2CPP::Il2CppObject** caliperBEndCorner, BNM::IL2CPP::Il2CppObject** caliperCEndCorner, BNM::IL2CPP::Il2CppObject** caliperDEndCorner) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotateCalipers", 14);
					return __bnm__method__(alignEdge, vertices, indexA, indexB, indexC, indexD, caliperA, caliperB, caliperC, caliperD, caliperAEndCorner, caliperBEndCorner, caliperCEndCorner, caliperDEndCorner);
				}
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> static T RotationForBox(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotationForBox", 1);
					return __bnm__method__(vertices);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T ConvexPolygonArea(void* /*GENERICTYPE*/ vertices) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvexPolygonArea", 1);
					return __bnm__method__(vertices);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T PolygonInPolygon(void* /*GENERICTYPE*/ polygonA, void* /*GENERICTYPE*/ polygonB) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PolygonInPolygon", 2);
					return __bnm__method__(polygonA, polygonB);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T PolygonsWithinRange(void* /*GENERICTYPE*/ polygonA, void* /*GENERICTYPE*/ polygonB, float maxDistance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PolygonsWithinRange", 3);
					return __bnm__method__(polygonA, polygonB, maxDistance);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T PolygonsWithinSqRange(void* /*GENERICTYPE*/ polygonA, void* /*GENERICTYPE*/ polygonB, float maxSqDistance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PolygonsWithinSqRange", 3);
					return __bnm__method__(polygonA, polygonB, maxSqDistance);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T PointOnPolygonBoundsXZ(BNM::Structures::Unity::Vector3 testPoint, void* /*GENERICTYPE*/ vertices, float epsilon) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointOnPolygonBoundsXZ", 3);
					return __bnm__method__(testPoint, vertices, epsilon);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T PointOnLineSegmentXZ(BNM::Structures::Unity::Vector3 testPoint, BNM::Structures::Unity::Vector3 lineStart, BNM::Structures::Unity::Vector3 lineEnd, float epsilon) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointOnLineSegmentXZ", 4);
					return __bnm__method__(testPoint, lineStart, lineEnd, epsilon);
				}
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> static T NormalizeRotationKeepingUp(BNM::Structures::Unity::Quaternion rot) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NormalizeRotationKeepingUp", 1);
					return __bnm__method__(rot);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T PolygonUVPoseFromPlanePose(BNM::IL2CPP::Il2CppObject* pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PolygonUVPoseFromPlanePose", 1);
					return __bnm__method__(pose);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> static T PolygonVertexToUV(BNM::Structures::Unity::Vector3 vertexPos, BNM::IL2CPP::Il2CppObject* planePose, BNM::IL2CPP::Il2CppObject* uvPose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PolygonVertexToUV", 3);
					return __bnm__method__(vertexPos, planePose, uvPose);
				}
				
			};
		}
	}
}
