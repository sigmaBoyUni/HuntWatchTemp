#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Fovf
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Fovf", BNM::Image("Oculus.VR.dll"));
		}
		
		float UpTan;
		float DownTan;
		float LeftTan;
		float RightTan;
		
		
	};
}
