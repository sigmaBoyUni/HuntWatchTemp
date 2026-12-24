#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct LineSegment
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "LineSegment", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		BNM::Structures::Unity::Vector3 Point1;
		BNM::Structures::Unity::Vector3 Point2;
		
		
	};
}
