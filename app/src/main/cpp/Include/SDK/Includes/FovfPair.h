#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FovfPair
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FovfPair", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* Fov0;
		BNM::IL2CPP::Il2CppObject* Fov1;
		
		
	};
}
