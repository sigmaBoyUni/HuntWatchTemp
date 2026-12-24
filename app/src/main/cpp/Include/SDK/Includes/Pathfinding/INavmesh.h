#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class INavmesh
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "INavmesh", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetNodes(void* /*GENERICTYPE*/ del) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](del);
		}
		
	};
}
