#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct EyeFov
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "EyeFov", BNM::Image("Oculus.VR.dll"));
		}
		
		float UpFov;
		float DownFov;
		float LeftFov;
		float RightFov;
		
		
	};
}
