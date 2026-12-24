#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Util {
		class PathInterpolator : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Util", "PathInterpolator", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> T path() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("path");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
			void set_path(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("path");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T distanceToSegmentStart() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("distanceToSegmentStart");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_distanceToSegmentStart(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("distanceToSegmentStart");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T currentDistance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentDistance");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_currentDistance(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("currentDistance");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T currentSegmentLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentSegmentLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_currentSegmentLength(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("currentSegmentLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T totalDistance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("totalDistance");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_totalDistance(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("totalDistance");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $segmentIndex$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$segmentIndex$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$segmentIndex$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$segmentIndex$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_position() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_position", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_endPoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_endPoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_tangent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tangent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_remainingDistance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_remainingDistance", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_remainingDistance(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_remainingDistance", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_distance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_distance", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_distance(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_distance", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_segmentIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_segmentIndex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_segmentIndex(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_segmentIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_valid() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_valid", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetRemainingPath(void* /*GENERICTYPE*/ buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRemainingPath", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetPath(void* /*GENERICTYPE*/ path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPath", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MoveToSegment(int index, float fractionAlongSegment) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveToSegment", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, fractionAlongSegment);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MoveToClosestPoint(BNM::Structures::Unity::Vector3 point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveToClosestPoint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MoveToLocallyClosestPoint(BNM::Structures::Unity::Vector3 point, bool allowForwards, bool allowBackwards) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveToLocallyClosestPoint", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, allowForwards, allowBackwards);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MoveToCircleIntersection2D(BNM::Structures::Unity::Vector3 circleCenter3D, float radius, BNM::IL2CPP::Il2CppObject* transform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveToCircleIntersection2D", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](circleCenter3D, radius, transform);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PrevSegment() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrevSegment", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T NextSegment() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NextSegment", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
