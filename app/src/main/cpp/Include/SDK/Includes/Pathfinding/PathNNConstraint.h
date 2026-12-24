#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class PathNNConstraint : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "PathNNConstraint", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: Pathfinding.PathNNConstraint */
		template <typename T = Pathfinding::PathNNConstraint*> static T get_Default() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Default", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetStart(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStart", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		
	};
}
