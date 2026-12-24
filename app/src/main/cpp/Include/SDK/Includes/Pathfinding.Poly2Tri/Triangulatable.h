#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Poly2Tri {
		class Triangulatable
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Poly2Tri", "Triangulatable", BNM::Image("Pathfinding.Poly2Tri.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Prepare(BNM::IL2CPP::Il2CppObject* tcx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Prepare", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tcx);
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<Pathfinding.Poly2Tri.TriangulationPoint> */
			template <typename T = void* /*GENERICTYPE*/> T get_Points() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Points", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<Pathfinding.Poly2Tri.DelaunayTriangle> */
			template <typename T = void* /*GENERICTYPE*/> T get_Triangles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Triangles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddTriangle(BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddTriangle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddTriangles(void* /*GENERICTYPE*/ list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddTriangles", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](list);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearTriangles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearTriangles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationMode */
			template <typename T = int> T get_TriangulationMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TriangulationMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
