#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct KeyboardState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "KeyboardState", BNM::Image("Oculus.VR.dll"));
		}
		
		int IsActive;
		int OrientationValid;
		int PositionValid;
		int OrientationTracked;
		int PositionTracked;
		BNM::IL2CPP::Il2CppObject* PoseState;
		BNM::IL2CPP::Il2CppObject* ContrastParameters;
		
		
	};
}
