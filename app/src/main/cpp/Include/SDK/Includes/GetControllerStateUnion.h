#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct GetControllerStateUnion
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "GetControllerStateUnion", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* pGetControllerState;
		BNM::IL2CPP::Il2CppObject* pGetControllerStatePacked;
		
		
	};
}
