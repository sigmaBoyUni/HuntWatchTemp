#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct InputNodeState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "InputNodeState", BNM::Image("Oculus.VR.dll"));
		}
		
		bool down;
		float t;
		BNM::Structures::Unity::Vector2 vecT;
		
		
	};
}
