#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Vector4s
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Vector4s", BNM::Image("Oculus.VR.dll"));
		}
		
		short x;
		short y;
		short z;
		short w;
		static GlobalNamespace::Vector4s* zero;
		
		
	};
}
