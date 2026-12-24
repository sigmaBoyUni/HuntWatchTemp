#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct VirtualKeyboardLocationInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "VirtualKeyboardLocationInfo", BNM::Image("Oculus.VR.dll"));
		}
		
		int locationType;
		BNM::IL2CPP::Il2CppObject* pose;
		float scale;
		
		
	};
}
