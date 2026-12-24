#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class ITransformedGraph
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "ITransformedGraph", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: Pathfinding.Util.GraphTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_transform() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_transform", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
