#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class IVersionedMonoBehaviourInternal
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "IVersionedMonoBehaviourInternal", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpgradeFromUnityThread() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpgradeFromUnityThread", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
