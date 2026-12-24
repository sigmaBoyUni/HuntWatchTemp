#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Poly2Tri {
		class DTSweepPointComparator : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Poly2Tri", "DTSweepPointComparator", BNM::Image("Pathfinding.Poly2Tri.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Compare(BNM::IL2CPP::Il2CppObject* p1, BNM::IL2CPP::Il2CppObject* p2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p1, p2);
			}
			
		};
	}
}
