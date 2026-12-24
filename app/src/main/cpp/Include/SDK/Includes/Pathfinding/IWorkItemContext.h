#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class IWorkItemContext
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "IWorkItemContext", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T QueueFloodFill() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueFloodFill", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnsureValidFloodFill() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureValidFloodFill", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetGraphDirty(BNM::IL2CPP::Il2CppObject* graph) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGraphDirty", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](graph);
		}
		
	};
}
