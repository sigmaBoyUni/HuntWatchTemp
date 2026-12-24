#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class RichPathPart : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "RichPathPart", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnterPool() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnterPool", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
