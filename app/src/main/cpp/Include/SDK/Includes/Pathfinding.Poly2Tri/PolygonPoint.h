#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Poly2Tri {
		class PolygonPoint : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Poly2Tri", "PolygonPoint", BNM::Image("Pathfinding.Poly2Tri.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.Poly2Tri.PolygonPoint */
			template <typename T = Pathfinding::Poly2Tri::PolygonPoint*> T $Next$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Next$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.PolygonPoint */
			void set_$Next$(Pathfinding::Poly2Tri::PolygonPoint* value) {
				static BNM::Field<Pathfinding::Poly2Tri::PolygonPoint*> __bnm__field__ = StaticClass().GetField("$Next$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.PolygonPoint */
			template <typename T = Pathfinding::Poly2Tri::PolygonPoint*> T $Previous$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Previous$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.PolygonPoint */
			void set_$Previous$(Pathfinding::Poly2Tri::PolygonPoint* value) {
				static BNM::Field<Pathfinding::Poly2Tri::PolygonPoint*> __bnm__field__ = StaticClass().GetField("$Previous$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Pathfinding.Poly2Tri.PolygonPoint */
			template <typename T = Pathfinding::Poly2Tri::PolygonPoint*> T get_Next() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Next", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Next(Pathfinding::Poly2Tri::PolygonPoint* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Next", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.PolygonPoint */
			template <typename T = Pathfinding::Poly2Tri::PolygonPoint*> T get_Previous() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Previous", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Previous(Pathfinding::Poly2Tri::PolygonPoint* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Previous", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
