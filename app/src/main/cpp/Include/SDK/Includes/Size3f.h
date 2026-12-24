#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Size3f
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Size3f", BNM::Image("Oculus.VR.dll"));
		}
		
		float w;
		float h;
		float d;
		static GlobalNamespace::Size3f* zero;
		
		
	};
}
