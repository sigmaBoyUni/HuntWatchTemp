#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct EyeGazesStateInternal
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "EyeGazesStateInternal", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* EyeGazes_0;
		BNM::IL2CPP::Il2CppObject* EyeGazes_1;
		double Time;
		
		
	};
}
