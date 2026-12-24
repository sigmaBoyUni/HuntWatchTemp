#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct VO
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "VO", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		BNM::Structures::Unity::Vector2 line1;
		BNM::Structures::Unity::Vector2 line2;
		BNM::Structures::Unity::Vector2 dir1;
		BNM::Structures::Unity::Vector2 dir2;
		BNM::Structures::Unity::Vector2 cutoffLine;
		BNM::Structures::Unity::Vector2 cutoffDir;
		BNM::Structures::Unity::Vector2 circleCenter;
		bool colliding;
		float radius;
		float weightFactor;
		float weightBonus;
		BNM::Structures::Unity::Vector2 segmentStart;
		BNM::Structures::Unity::Vector2 segmentEnd;
		bool segment;
		
		
	};
}
