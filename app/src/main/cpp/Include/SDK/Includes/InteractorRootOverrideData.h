#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct InteractorRootOverrideData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "InteractorRootOverrideData", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* root;
		BNM::IL2CPP::Il2CppObject* originalPose;
		BNM::IL2CPP::Il2CppObject* targetPose;
		
		
	};
}
