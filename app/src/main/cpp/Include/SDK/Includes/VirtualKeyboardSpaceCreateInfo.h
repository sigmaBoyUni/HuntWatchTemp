#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct VirtualKeyboardSpaceCreateInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "VirtualKeyboardSpaceCreateInfo", BNM::Image("Oculus.VR.dll"));
		}
		
		int locationType;
		BNM::IL2CPP::Il2CppObject* pose;
		
		
	};
}
