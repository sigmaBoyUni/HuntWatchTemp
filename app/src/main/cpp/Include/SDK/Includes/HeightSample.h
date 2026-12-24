#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HeightSample
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HeightSample", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		BNM::Structures::Unity::Vector3 position;
		BNM::Structures::Unity::RaycastHit hit;
		float height;
		bool walkable;
		
		
	};
}
