#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct EyeGazesState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "EyeGazesState", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* EyeGazes;
		double Time;
		
		
	};
}
