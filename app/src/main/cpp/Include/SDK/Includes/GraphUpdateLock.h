#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct GraphUpdateLock
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "GraphUpdateLock", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* pathProcessor;
		int id;
		
		
	};
}
