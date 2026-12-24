#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Vector2f
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Vector2f", BNM::Image("Oculus.VR.dll"));
		}
		
		float x;
		float y;
		
		
	};
}
