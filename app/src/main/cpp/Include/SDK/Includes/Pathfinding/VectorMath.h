#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class VectorMath

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "VectorMath", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T ComplexMultiply(BNM::Structures::Unity::Vector2 a, BNM::Structures::Unity::Vector2 b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComplexMultiply", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T ComplexMultiplyConjugate(BNM::Structures::Unity::Vector2 a, BNM::Structures::Unity::Vector2 b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComplexMultiplyConjugate", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T ClosestPointOnLine(BNM::Structures::Unity::Vector3 lineStart, BNM::Structures::Unity::Vector3 lineEnd, BNM::Structures::Unity::Vector3 point) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointOnLine", 3);
			return __bnm__method__(lineStart, lineEnd, point);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ClosestPointOnLineFactor(BNM::Structures::Unity::Vector3 lineStart, BNM::Structures::Unity::Vector3 lineEnd, BNM::Structures::Unity::Vector3 point) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointOnLineFactor", 3);
			return __bnm__method__(lineStart, lineEnd, point);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ClosestPointOnLineFactor_1(BNM::IL2CPP::Il2CppObject* lineStart, BNM::IL2CPP::Il2CppObject* lineEnd, BNM::IL2CPP::Il2CppObject* point) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointOnLineFactor", 3);
			return __bnm__method__(lineStart, lineEnd, point);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ClosestPointOnLineFactor_2(BNM::IL2CPP::Il2CppObject* lineStart, BNM::IL2CPP::Il2CppObject* lineEnd, BNM::IL2CPP::Il2CppObject* point) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointOnLineFactor", 3);
			return __bnm__method__(lineStart, lineEnd, point);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T ClosestPointOnSegment(BNM::Structures::Unity::Vector3 lineStart, BNM::Structures::Unity::Vector3 lineEnd, BNM::Structures::Unity::Vector3 point) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointOnSegment", 3);
			return __bnm__method__(lineStart, lineEnd, point);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T ClosestPointOnSegmentXZ(BNM::Structures::Unity::Vector3 lineStart, BNM::Structures::Unity::Vector3 lineEnd, BNM::Structures::Unity::Vector3 point) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointOnSegmentXZ", 3);
			return __bnm__method__(lineStart, lineEnd, point);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T SqrDistancePointSegmentApproximate(int x, int z, int px, int pz, int qx, int qz) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SqrDistancePointSegmentApproximate", 6);
			return __bnm__method__(x, z, px, pz, qx, qz);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T SqrDistancePointSegmentApproximate_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SqrDistancePointSegmentApproximate", 3);
			return __bnm__method__(a, b, p);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T SqrDistancePointSegment(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, BNM::Structures::Unity::Vector3 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SqrDistancePointSegment", 3);
			return __bnm__method__(a, b, p);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T SqrDistanceSegmentSegment(BNM::Structures::Unity::Vector3 s1, BNM::Structures::Unity::Vector3 e1, BNM::Structures::Unity::Vector3 s2, BNM::Structures::Unity::Vector3 e2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SqrDistanceSegmentSegment", 4);
			return __bnm__method__(s1, e1, s2, e2);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T SqrDistanceXZ(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SqrDistanceXZ", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T SignedTriangleAreaTimes2XZ(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SignedTriangleAreaTimes2XZ", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T SignedTriangleAreaTimes2XZ_1(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, BNM::Structures::Unity::Vector3 c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SignedTriangleAreaTimes2XZ", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RightXZ(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, BNM::Structures::Unity::Vector3 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RightXZ", 3);
			return __bnm__method__(a, b, p);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RightXZ_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RightXZ", 3);
			return __bnm__method__(a, b, p);
		}
		/* @brief Orig Type: Pathfinding.Side */
		template <typename T = BNM::Types::byte> static T SideXZ(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SideXZ", 3);
			return __bnm__method__(a, b, p);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RightOrColinear(BNM::Structures::Unity::Vector2 a, BNM::Structures::Unity::Vector2 b, BNM::Structures::Unity::Vector2 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RightOrColinear", 3);
			return __bnm__method__(a, b, p);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RightOrColinear_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RightOrColinear", 3);
			return __bnm__method__(a, b, p);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RightOrColinearXZ(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, BNM::Structures::Unity::Vector3 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RightOrColinearXZ", 3);
			return __bnm__method__(a, b, p);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RightOrColinearXZ_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RightOrColinearXZ", 3);
			return __bnm__method__(a, b, p);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsClockwiseMarginXZ(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, BNM::Structures::Unity::Vector3 c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsClockwiseMarginXZ", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsClockwiseXZ(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, BNM::Structures::Unity::Vector3 c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsClockwiseXZ", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsClockwiseXZ_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsClockwiseXZ", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsClockwiseOrColinearXZ(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsClockwiseOrColinearXZ", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsClockwiseOrColinear(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsClockwiseOrColinear", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsColinear(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, BNM::Structures::Unity::Vector3 c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsColinear", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsColinear_1(BNM::Structures::Unity::Vector2 a, BNM::Structures::Unity::Vector2 b, BNM::Structures::Unity::Vector2 c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsColinear", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsColinearXZ(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsColinearXZ", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsColinearXZ_1(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, BNM::Structures::Unity::Vector3 c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsColinearXZ", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsColinearAlmostXZ(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsColinearAlmostXZ", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SegmentsIntersect(BNM::IL2CPP::Il2CppObject* start1, BNM::IL2CPP::Il2CppObject* end1, BNM::IL2CPP::Il2CppObject* start2, BNM::IL2CPP::Il2CppObject* end2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SegmentsIntersect", 4);
			return __bnm__method__(start1, end1, start2, end2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SegmentsIntersectXZ(BNM::IL2CPP::Il2CppObject* start1, BNM::IL2CPP::Il2CppObject* end1, BNM::IL2CPP::Il2CppObject* start2, BNM::IL2CPP::Il2CppObject* end2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SegmentsIntersectXZ", 4);
			return __bnm__method__(start1, end1, start2, end2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SegmentsIntersectXZ_1(BNM::Structures::Unity::Vector3 start1, BNM::Structures::Unity::Vector3 end1, BNM::Structures::Unity::Vector3 start2, BNM::Structures::Unity::Vector3 end2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SegmentsIntersectXZ", 4);
			return __bnm__method__(start1, end1, start2, end2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T LineLineIntersectionFactor(BNM::Structures::Unity::Vector2 start1, BNM::Structures::Unity::Vector2 dir1, BNM::Structures::Unity::Vector2 start2, BNM::Structures::Unity::Vector2 dir2, BNM::IL2CPP::Il2CppObject** t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LineLineIntersectionFactor", 5);
			return __bnm__method__(start1, dir1, start2, dir2, t);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T LineDirIntersectionPointXZ(BNM::Structures::Unity::Vector3 start1, BNM::Structures::Unity::Vector3 dir1, BNM::Structures::Unity::Vector3 start2, BNM::Structures::Unity::Vector3 dir2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LineDirIntersectionPointXZ", 4);
			return __bnm__method__(start1, dir1, start2, dir2);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T LineDirIntersectionPointXZ_1(BNM::Structures::Unity::Vector3 start1, BNM::Structures::Unity::Vector3 dir1, BNM::Structures::Unity::Vector3 start2, BNM::Structures::Unity::Vector3 dir2, BNM::IL2CPP::Il2CppObject** intersects) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LineDirIntersectionPointXZ", 5);
			return __bnm__method__(start1, dir1, start2, dir2, intersects);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RaySegmentIntersectXZ(BNM::IL2CPP::Il2CppObject* start1, BNM::IL2CPP::Il2CppObject* end1, BNM::IL2CPP::Il2CppObject* start2, BNM::IL2CPP::Il2CppObject* end2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaySegmentIntersectXZ", 4);
			return __bnm__method__(start1, end1, start2, end2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T LineIntersectionFactorXZ(BNM::IL2CPP::Il2CppObject* start1, BNM::IL2CPP::Il2CppObject* end1, BNM::IL2CPP::Il2CppObject* start2, BNM::IL2CPP::Il2CppObject* end2, BNM::IL2CPP::Il2CppObject** factor1, BNM::IL2CPP::Il2CppObject** factor2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LineIntersectionFactorXZ", 6);
			return __bnm__method__(start1, end1, start2, end2, factor1, factor2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T LineIntersectionFactorXZ_1(BNM::Structures::Unity::Vector3 start1, BNM::Structures::Unity::Vector3 end1, BNM::Structures::Unity::Vector3 start2, BNM::Structures::Unity::Vector3 end2, BNM::IL2CPP::Il2CppObject** factor1, BNM::IL2CPP::Il2CppObject** factor2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LineIntersectionFactorXZ", 6);
			return __bnm__method__(start1, end1, start2, end2, factor1, factor2);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T LineRayIntersectionFactorXZ(BNM::IL2CPP::Il2CppObject* start1, BNM::IL2CPP::Il2CppObject* end1, BNM::IL2CPP::Il2CppObject* start2, BNM::IL2CPP::Il2CppObject* end2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LineRayIntersectionFactorXZ", 4);
			return __bnm__method__(start1, end1, start2, end2);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T LineIntersectionFactorXZ_2(BNM::Structures::Unity::Vector3 start1, BNM::Structures::Unity::Vector3 end1, BNM::Structures::Unity::Vector3 start2, BNM::Structures::Unity::Vector3 end2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LineIntersectionFactorXZ", 4);
			return __bnm__method__(start1, end1, start2, end2);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T LineIntersectionPointXZ(BNM::Structures::Unity::Vector3 start1, BNM::Structures::Unity::Vector3 end1, BNM::Structures::Unity::Vector3 start2, BNM::Structures::Unity::Vector3 end2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LineIntersectionPointXZ", 4);
			return __bnm__method__(start1, end1, start2, end2);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T LineIntersectionPointXZ_1(BNM::Structures::Unity::Vector3 start1, BNM::Structures::Unity::Vector3 end1, BNM::Structures::Unity::Vector3 start2, BNM::Structures::Unity::Vector3 end2, BNM::IL2CPP::Il2CppObject** intersects) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LineIntersectionPointXZ", 5);
			return __bnm__method__(start1, end1, start2, end2, intersects);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T LineIntersectionPoint(BNM::Structures::Unity::Vector2 start1, BNM::Structures::Unity::Vector2 end1, BNM::Structures::Unity::Vector2 start2, BNM::Structures::Unity::Vector2 end2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LineIntersectionPoint", 4);
			return __bnm__method__(start1, end1, start2, end2);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T LineIntersectionPoint_1(BNM::Structures::Unity::Vector2 start1, BNM::Structures::Unity::Vector2 end1, BNM::Structures::Unity::Vector2 start2, BNM::Structures::Unity::Vector2 end2, BNM::IL2CPP::Il2CppObject** intersects) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LineIntersectionPoint", 5);
			return __bnm__method__(start1, end1, start2, end2, intersects);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T SegmentIntersectionPointXZ(BNM::Structures::Unity::Vector3 start1, BNM::Structures::Unity::Vector3 end1, BNM::Structures::Unity::Vector3 start2, BNM::Structures::Unity::Vector3 end2, BNM::IL2CPP::Il2CppObject** intersects) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SegmentIntersectionPointXZ", 5);
			return __bnm__method__(start1, end1, start2, end2, intersects);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SegmentIntersectsBounds(BNM::IL2CPP::Il2CppObject* bounds, BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SegmentIntersectsBounds", 3);
			return __bnm__method__(bounds, a, b);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T LineCircleIntersectionFactor(BNM::Structures::Unity::Vector3 circleCenter, BNM::Structures::Unity::Vector3 linePoint1, BNM::Structures::Unity::Vector3 linePoint2, float radius) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LineCircleIntersectionFactor", 4);
			return __bnm__method__(circleCenter, linePoint1, linePoint2, radius);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ReversesFaceOrientations(BNM::IL2CPP::Il2CppObject* matrix) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReversesFaceOrientations", 1);
			return __bnm__method__(matrix);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ReversesFaceOrientationsXZ(BNM::IL2CPP::Il2CppObject* matrix) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReversesFaceOrientationsXZ", 1);
			return __bnm__method__(matrix);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T Normalize(BNM::Structures::Unity::Vector3 v, BNM::IL2CPP::Il2CppObject** magnitude) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Normalize", 2);
			return __bnm__method__(v, magnitude);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T Normalize_1(BNM::Structures::Unity::Vector2 v, BNM::IL2CPP::Il2CppObject** magnitude) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Normalize", 2);
			return __bnm__method__(v, magnitude);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T ClampMagnitudeXZ(BNM::Structures::Unity::Vector3 v, float maxMagnitude) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClampMagnitudeXZ", 2);
			return __bnm__method__(v, maxMagnitude);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T MagnitudeXZ(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MagnitudeXZ", 1);
			return __bnm__method__(v);
		}
		
	};
}
