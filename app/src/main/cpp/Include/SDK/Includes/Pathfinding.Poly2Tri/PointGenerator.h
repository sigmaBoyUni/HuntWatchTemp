#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Poly2Tri {
		class PointGenerator : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Poly2Tri", "PointGenerator", BNM::Image("Pathfinding.Poly2Tri.dll"));
			}
			
			/* @brief Orig Type: System.Random */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T RNG() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RNG");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Random */
			static void set_RNG(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("RNG");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Poly2Tri.TriangulationPoint> */
			template <typename T = void* /*GENERICTYPE*/> static T UniformDistribution(int n, double scale) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UniformDistribution", 2);
				return __bnm__method__(n, scale);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Poly2Tri.TriangulationPoint> */
			template <typename T = void* /*GENERICTYPE*/> static T UniformGrid(int n, double scale) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UniformGrid", 2);
				return __bnm__method__(n, scale);
			}
			
		};
	}
}
