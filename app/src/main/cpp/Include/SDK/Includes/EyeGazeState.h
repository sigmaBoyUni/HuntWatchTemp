#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct EyeGazeState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "EyeGazeState", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* Pose;
		float Confidence;
		int _isValid;
		
		
	};
}
