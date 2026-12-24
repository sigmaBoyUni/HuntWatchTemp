#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Poly2Tri {
		class PolygonSet : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Poly2Tri", "PolygonSet", BNM::Image("Pathfinding.Poly2Tri.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Poly2Tri.Polygon> */
			template <typename T = void* /*GENERICTYPE*/> T _polygons() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_polygons");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.Poly2Tri.Polygon> */
			void set__polygons(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_polygons");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Pathfinding.Poly2Tri.Polygon> */
			template <typename T = void* /*GENERICTYPE*/> T get_Polygons() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Polygons", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
