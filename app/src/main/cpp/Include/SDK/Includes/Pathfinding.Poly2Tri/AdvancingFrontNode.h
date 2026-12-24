#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Poly2Tri {
		class AdvancingFrontNode : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Poly2Tri", "AdvancingFrontNode", BNM::Image("Pathfinding.Poly2Tri.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.Poly2Tri.AdvancingFrontNode */
			template <typename T = Pathfinding::Poly2Tri::AdvancingFrontNode*> T Next() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Next");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.AdvancingFrontNode */
			void set_Next(Pathfinding::Poly2Tri::AdvancingFrontNode* value) {
				static BNM::Field<Pathfinding::Poly2Tri::AdvancingFrontNode*> __bnm__field__ = StaticClass().GetField("Next");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.AdvancingFrontNode */
			template <typename T = Pathfinding::Poly2Tri::AdvancingFrontNode*> T Prev() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Prev");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.AdvancingFrontNode */
			void set_Prev(Pathfinding::Poly2Tri::AdvancingFrontNode* value) {
				static BNM::Field<Pathfinding::Poly2Tri::AdvancingFrontNode*> __bnm__field__ = StaticClass().GetField("Prev");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T Value() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Value");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			void set_Value(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("Value");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Point() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Point");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			void set_Point(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Point");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.DelaunayTriangle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Triangle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Triangle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.DelaunayTriangle */
			void set_Triangle(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Triangle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasNext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasNext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasPrev() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasPrev", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
