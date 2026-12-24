#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct GetComponentStateUnion
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "GetComponentStateUnion", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* pGetComponentState;
		BNM::IL2CPP::Il2CppObject* pGetComponentStatePacked;
		
		
	};
}
