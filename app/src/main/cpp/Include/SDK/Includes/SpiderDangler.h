#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SpiderDangler : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SpiderDangler", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T endTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("endTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_endTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("endTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T spinSpeeds() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("spinSpeeds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector4 */
		void set_spinSpeeds(BNM::Structures::Unity::Vector4 value) {
			static BNM::Field<BNM::Structures::Unity::Vector4> __bnm__field__ = StaticClass().GetField("spinSpeeds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T spinScales() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("spinScales");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector4 */
		void set_spinScales(BNM::Structures::Unity::Vector4 value) {
			static BNM::Field<BNM::Structures::Unity::Vector4> __bnm__field__ = StaticClass().GetField("spinScales");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LineRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T lineRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lineRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LineRenderer */
		void set_lineRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lineRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: SpiderDangler/RopeSegment[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ropeSegs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ropeSegs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: SpiderDangler/RopeSegment[] */
		void set_ropeSegs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ropeSegs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ropeSegLen() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ropeSegLen");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_ropeSegLen(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("ropeSegLen");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ropeSegLenScaled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ropeSegLenScaled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_ropeSegLenScaled(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("ropeSegLenScaled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T kSegmentCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kSegmentCount");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_kSegmentCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kSegmentCount");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T kVelocityDamper() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kVelocityDamper");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_kVelocityDamper(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kVelocityDamper");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T kConstraintCalculationIterations() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kConstraintCalculationIterations");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_kConstraintCalculationIterations(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kConstraintCalculationIterations");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FixedUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixedUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Simulate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Simulate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ApplyConstraint() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyConstraint", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ApplyConstraintSegment(BNM::IL2CPP::Il2CppObject* segA, BNM::IL2CPP::Il2CppObject* segB, float dampenA, float dampenB) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyConstraintSegment", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](segA, segB, dampenA, dampenB);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DrawRope() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawRope", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
