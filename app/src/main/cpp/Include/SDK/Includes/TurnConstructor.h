#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TurnConstructor : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TurnConstructor", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T constantBias() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("constantBias");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_constantBias(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("constantBias");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T factorBias() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("factorBias");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_factorBias(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("factorBias");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T turningRadius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("turningRadius");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_turningRadius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("turningRadius");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T ThreeSixtyRadians() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ThreeSixtyRadians");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		static void set_ThreeSixtyRadians(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("ThreeSixtyRadians");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T prev() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prev");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		static void set_prev(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("prev");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T current() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("current");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		static void set_current(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("current");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T next() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("next");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		static void set_next(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("next");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T t1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("t1");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		static void set_t1(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("t1");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T t2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("t2");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		static void set_t2(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("t2");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T normal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("normal");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		static void set_normal(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("normal");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T prevNormal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prevNormal");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		static void set_prevNormal(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("prevNormal");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T changedPreviousTangent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("changedPreviousTangent");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_changedPreviousTangent(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("changedPreviousTangent");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Prepare(int i, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vectorPath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Prepare", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i, vectorPath);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnTangentUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTangentUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PointToTangent(void* /*GENERICTYPE*/ turnList) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointToTangent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](turnList);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TangentToPoint(void* /*GENERICTYPE*/ turnList) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TangentToPoint", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](turnList);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TangentToTangent(void* /*GENERICTYPE*/ turnList) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TangentToTangent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](turnList);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetPath(BNM::IL2CPP::Il2CppObject* turn, void* /*GENERICTYPE*/ output) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPath", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](turn, output);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Setup(int i, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vectorPath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Setup", 2);
			return __bnm__method__(i, vectorPath);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PostPrepare() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostPrepare", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddCircleSegment(double startAngle, double endAngle, bool clockwise, BNM::Structures::Unity::Vector3 center, void* /*GENERICTYPE*/ output, float radius) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCircleSegment", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startAngle, endAngle, clockwise, center, output, radius);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DebugCircleSegment(BNM::Structures::Unity::Vector3 center, double startAngle, double endAngle, double radius, BNM::Structures::Unity::Color color) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugCircleSegment", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](center, startAngle, endAngle, radius, color);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DebugCircle(BNM::Structures::Unity::Vector3 center, double radius, BNM::Structures::Unity::Color color) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugCircle", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](center, radius, color);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T GetLengthFromAngle(double angle, double radius) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLengthFromAngle", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](angle, radius);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T ClockwiseAngle(double from, double to) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClockwiseAngle", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T CounterClockwiseAngle(double from, double to) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CounterClockwiseAngle", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T AngleToVector(double a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AngleToVector", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T ToDegrees(double rad) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDegrees", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rad);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T ClampAngle(double a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClampAngle", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T Atan2(BNM::Structures::Unity::Vector3 v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Atan2", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
		}
		
	};
}
