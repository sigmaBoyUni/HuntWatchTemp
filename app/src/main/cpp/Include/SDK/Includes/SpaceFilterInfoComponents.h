#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SpaceFilterInfoComponents
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SpaceFilterInfoComponents", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* Components;
		int NumComponents;
		
		
	};
}
