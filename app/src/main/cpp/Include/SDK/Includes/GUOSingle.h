#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct GUOSingle
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "GUOSingle", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		int order;
		BNM::IL2CPP::Il2CppObject* graph;
		BNM::IL2CPP::Il2CppObject* obj;
		
		
	};
}
