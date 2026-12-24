#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Colorf
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Colorf", BNM::Image("Oculus.VR.dll"));
		}
		
		float r;
		float g;
		float b;
		float a;
		
		
	};
}
