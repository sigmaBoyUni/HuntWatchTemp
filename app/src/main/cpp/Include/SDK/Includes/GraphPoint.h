#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct GraphPoint
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "GraphPoint", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		float fps;
		float memory;
		bool collectEvent;
		
		
	};
}
