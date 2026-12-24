#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Vector3f
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Vector3f", BNM::Image("Oculus.VR.dll"));
		}
		
		float x;
		float y;
		float z;
		static GlobalNamespace::Vector3f* zero;
		
		
	};
}
