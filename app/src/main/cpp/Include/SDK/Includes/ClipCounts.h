#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ClipCounts
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ClipCounts", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		int firstClippedIndex;
		int firstDegenerateIndex;
		int lastClippedIndex;
		int clippedTriangles;
		int addedTriangles;
		int degenerateTriangles;
		
		
	};
}
