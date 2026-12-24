#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct VirtualKeyboardModelAnimationStates
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "VirtualKeyboardModelAnimationStates", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* States;
		
		
	};
}
