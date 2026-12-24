#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PathPart
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PathPart", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		int startIndex;
		int endIndex;
		BNM::Structures::Unity::Vector3 startPoint;
		BNM::Structures::Unity::Vector3 endPoint;
		bool isLink;
		
		
	};
}
