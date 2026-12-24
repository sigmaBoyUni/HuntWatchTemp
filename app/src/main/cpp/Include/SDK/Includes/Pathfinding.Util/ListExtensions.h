#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Util {
		class ListExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Util", "ListExtensions", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			
			/* @brief Orig Type: T[] */
			template <typename T = void*> static T ToArrayFromPool(void* /*GENERICTYPE*/ list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToArrayFromPool", 1);
				return __bnm__method__(list);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ClearFast(void* /*GENERICTYPE*/ list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearFast", 1);
				return __bnm__method__(list);
			}
			
		};
	}
}
