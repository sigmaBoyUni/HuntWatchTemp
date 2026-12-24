#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Poly2Tri {
		class PolygonGenerator : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Poly2Tri", "PolygonGenerator", BNM::Image("Pathfinding.Poly2Tri.dll"));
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
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T PI_2() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PI_2");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			static void set_PI_2(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("PI_2");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Pathfinding.Poly2Tri.Polygon */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T RandomCircleSweep(double scale, int vertexCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RandomCircleSweep", 2);
				return __bnm__method__(scale, vertexCount);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.Polygon */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T RandomCircleSweep2(double scale, int vertexCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RandomCircleSweep2", 2);
				return __bnm__method__(scale, vertexCount);
			}
			
		};
	}
}
