#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct VirtualKeyboardInputInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "VirtualKeyboardInputInfo", BNM::Image("Oculus.VR.dll"));
		}
		
		int inputSource;
		BNM::IL2CPP::Il2CppObject* inputPose;
		BNM::Types::ulong inputState;
		
		
	};
}
