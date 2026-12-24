#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Poly2Tri {
		class TriangulationUtil : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Poly2Tri", "TriangulationUtil", BNM::Image("Pathfinding.Poly2Tri.dll"));
			}
			
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T EPSILON() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EPSILON");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			static void set_EPSILON(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("EPSILON");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SmartIncircle(BNM::IL2CPP::Il2CppObject* pa, BNM::IL2CPP::Il2CppObject* pb, BNM::IL2CPP::Il2CppObject* pc, BNM::IL2CPP::Il2CppObject* pd) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SmartIncircle", 4);
				return __bnm__method__(pa, pb, pc, pd);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T InScanArea(BNM::IL2CPP::Il2CppObject* pa, BNM::IL2CPP::Il2CppObject* pb, BNM::IL2CPP::Il2CppObject* pc, BNM::IL2CPP::Il2CppObject* pd) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InScanArea", 4);
				return __bnm__method__(pa, pb, pc, pd);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.Orientation */
			template <typename T = int> static T Orient2d(BNM::IL2CPP::Il2CppObject* pa, BNM::IL2CPP::Il2CppObject* pb, BNM::IL2CPP::Il2CppObject* pc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Orient2d", 3);
				return __bnm__method__(pa, pb, pc);
			}
			
		};
	}
}
