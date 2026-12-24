#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Util {
		class ObjectPool$1

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Util", "ObjectPool`1", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			
			/* @brief Orig Type: T */
			template <typename T = void*> static T Claim() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Claim", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Release(void* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
				return __bnm__method__(obj);
			}
			
		};
	}
}
