#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Poly2Tri {
		class PointOnEdgeException : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Poly2Tri", "PointOnEdgeException", BNM::Image("Pathfinding.Poly2Tri.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T A() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("A");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			void set_A(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("A");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T B() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("B");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			void set_B(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("B");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T C() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("C");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			void set_C(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("C");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
