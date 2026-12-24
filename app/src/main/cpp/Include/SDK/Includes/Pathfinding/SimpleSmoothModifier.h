#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class SimpleSmoothModifier : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "SimpleSmoothModifier", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.SimpleSmoothModifier/SmoothType */
		template <typename T = int> T smoothType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("smoothType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.SimpleSmoothModifier/SmoothType */
		void set_smoothType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("smoothType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T subdivisions() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("subdivisions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_subdivisions(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("subdivisions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T iterations() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iterations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_iterations(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("iterations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T strength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("strength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_strength(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("strength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T uniformLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uniformLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_uniformLength(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("uniformLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxSegmentLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxSegmentLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxSegmentLength(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxSegmentLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T bezierTangentLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bezierTangentLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_bezierTangentLength(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("bezierTangentLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T offset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("offset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_offset(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("offset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T factor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("factor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_factor(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("factor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Order() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Order", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Apply(BNM::IL2CPP::Il2CppObject* p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T CurvedNonuniform(void* /*GENERICTYPE*/ path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CurvedNonuniform", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T GetPointOnCubic(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, BNM::Structures::Unity::Vector3 tan1, BNM::Structures::Unity::Vector3 tan2, float t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPointOnCubic", 5);
			return __bnm__method__(a, b, tan1, tan2, t);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T SmoothOffsetSimple(void* /*GENERICTYPE*/ path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SmoothOffsetSimple", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T SmoothSimple(void* /*GENERICTYPE*/ path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SmoothSimple", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T SmoothBezier(void* /*GENERICTYPE*/ path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SmoothBezier", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
		}
		
	};
}
