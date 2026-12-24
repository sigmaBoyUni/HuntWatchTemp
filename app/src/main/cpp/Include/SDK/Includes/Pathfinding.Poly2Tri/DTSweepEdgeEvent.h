#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Poly2Tri {
		class DTSweepEdgeEvent : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Poly2Tri", "DTSweepEdgeEvent", BNM::Image("Pathfinding.Poly2Tri.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.Poly2Tri.DTSweepConstraint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ConstrainedEdge() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ConstrainedEdge");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.DTSweepConstraint */
			void set_ConstrainedEdge(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ConstrainedEdge");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Right() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Right");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_Right(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Right");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
