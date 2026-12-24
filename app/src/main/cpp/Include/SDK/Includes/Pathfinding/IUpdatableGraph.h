#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class IUpdatableGraph
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "IUpdatableGraph", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateArea(BNM::IL2CPP::Il2CppObject* o) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateArea", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateAreaInit(BNM::IL2CPP::Il2CppObject* o) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAreaInit", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateAreaPost(BNM::IL2CPP::Il2CppObject* o) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAreaPost", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
		}
		/* @brief Orig Type: Pathfinding.GraphUpdateThreading */
		template <typename T = int> T CanUpdateAsync(BNM::IL2CPP::Il2CppObject* o) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanUpdateAsync", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
		}
		
	};
}
