#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class ITraversalProvider
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "ITraversalProvider", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CanTraverse(BNM::IL2CPP::Il2CppObject* path, BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanTraverse", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, node);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T GetTraversalCost(BNM::IL2CPP::Il2CppObject* path, BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTraversalCost", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, node);
		}
		
	};
}
