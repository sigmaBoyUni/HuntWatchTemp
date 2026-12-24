#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Poly2Tri {
		class TriangulationPoint : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Poly2Tri", "TriangulationPoint", BNM::Image("Pathfinding.Poly2Tri.dll"));
			}
			
			/* @brief Orig Type: System.Double */
			template <typename T = double> T X() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("X");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			void set_X(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("X");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T Y() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Y");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			void set_Y(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("Y");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Poly2Tri.DTSweepConstraint> */
			template <typename T = void* /*GENERICTYPE*/> T $Edges$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Edges$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.Poly2Tri.DTSweepConstraint> */
			void set_$Edges$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$Edges$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Poly2Tri.DTSweepConstraint> */
			template <typename T = void* /*GENERICTYPE*/> T get_Edges() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Edges", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Edges(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Edges", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Xf() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Xf", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Xf(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Xf", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Yf() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Yf", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Yf(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Yf", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddEdge(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddEdge", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasEdges() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasEdges", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
