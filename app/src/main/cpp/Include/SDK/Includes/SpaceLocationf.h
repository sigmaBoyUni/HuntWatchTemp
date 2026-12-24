#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SpaceLocationf
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SpaceLocationf", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::ulong locationFlags;
		BNM::IL2CPP::Il2CppObject* pose;
		
		
	};
}
