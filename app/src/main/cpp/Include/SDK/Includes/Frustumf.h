#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Frustumf
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Frustumf", BNM::Image("Oculus.VR.dll"));
		}
		
		float zNear;
		float zFar;
		float fovX;
		float fovY;
		
		
	};
}
