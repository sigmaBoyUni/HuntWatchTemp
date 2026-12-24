#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Poly2Tri {
		class P2T

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Poly2Tri", "P2T", BNM::Image("Pathfinding.Poly2Tri.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationAlgorithm */
			template <typename T = int> static T _defaultAlgorithm() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_defaultAlgorithm");
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.TriangulationAlgorithm */
			static void set__defaultAlgorithm(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_defaultAlgorithm");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Triangulate(BNM::IL2CPP::Il2CppObject* ps) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Triangulate", 1);
				return __bnm__method__(ps);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Triangulate_1(BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Triangulate", 1);
				return __bnm__method__(p);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Triangulate_2(BNM::IL2CPP::Il2CppObject* cps) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Triangulate", 1);
				return __bnm__method__(cps);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Triangulate_3(BNM::IL2CPP::Il2CppObject* ps) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Triangulate", 1);
				return __bnm__method__(ps);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateContext(int algorithm) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateContext", 1);
				return __bnm__method__(algorithm);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Triangulate_4(int algorithm, BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Triangulate", 2);
				return __bnm__method__(algorithm, t);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Triangulate_5(BNM::IL2CPP::Il2CppObject* tcx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Triangulate", 1);
				return __bnm__method__(tcx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Warmup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Warmup", 0);
				return __bnm__method__();
			}
			
		};
	}
}
