#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct InsightPassthroughKeyboardHandsIntensity
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "InsightPassthroughKeyboardHandsIntensity", BNM::Image("Oculus.VR.dll"));
		}
		
		float LeftHandIntensity;
		float RightHandIntensity;
		
		
	};
}
