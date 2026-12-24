#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Vector2i
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Vector2i", BNM::Image("Oculus.VR.dll"));
		}
		
		int x;
		int y;
		
		
	};
}
