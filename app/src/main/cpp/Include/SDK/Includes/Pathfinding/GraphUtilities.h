#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class GraphUtilities

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "GraphUtilities", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> static T GetContours(BNM::IL2CPP::Il2CppObject* graph) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetContours", 1);
			return __bnm__method__(graph);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetContours_1(BNM::IL2CPP::Il2CppObject* navmesh, void* /*GENERICTYPE*/ results) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetContours", 2);
			return __bnm__method__(navmesh, results);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetContours_2(BNM::IL2CPP::Il2CppObject* grid, void* /*GENERICTYPE*/ callback, float yMergeThreshold, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* nodes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetContours", 4);
			return __bnm__method__(grid, callback, yMergeThreshold, nodes);
		}
		
	};
}
