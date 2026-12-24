#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RopeSegment
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RopeSegment", BNM::Image("Assembly-CSharp.dll"));
		}
		
		BNM::Structures::Unity::Vector3 pos;
		BNM::Structures::Unity::Vector3 posOld;
		
		
	};
}
