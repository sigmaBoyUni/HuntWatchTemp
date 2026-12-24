#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace WindowsStore {
		class WindowsStoreCompatibility

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.WindowsStore", "WindowsStoreCompatibility", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T GetTypeFromInfo(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeFromInfo", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T GetTypeInfo(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeInfo", 1);
				return __bnm__method__(type);
			}
			
		};
	}
}
