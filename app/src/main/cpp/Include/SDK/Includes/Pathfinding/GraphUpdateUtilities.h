#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class GraphUpdateUtilities

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "GraphUpdateUtilities", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdateGraphsNoBlock(BNM::IL2CPP::Il2CppObject* guo, BNM::IL2CPP::Il2CppObject* node1, BNM::IL2CPP::Il2CppObject* node2, bool alwaysRevert) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGraphsNoBlock", 4);
			return __bnm__method__(guo, node1, node2, alwaysRevert);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdateGraphsNoBlock_1(BNM::IL2CPP::Il2CppObject* guo, void* /*GENERICTYPE*/ nodes, bool alwaysRevert) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGraphsNoBlock", 3);
			return __bnm__method__(guo, nodes, alwaysRevert);
		}
		
	};
}
