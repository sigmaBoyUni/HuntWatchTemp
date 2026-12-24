#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct VirtualKeyboardModelAnimationState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "VirtualKeyboardModelAnimationState", BNM::Image("Oculus.VR.dll"));
		}
		
		int AnimationIndex;
		float Fraction;
		
		
	};
}
