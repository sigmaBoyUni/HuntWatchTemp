#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FaceState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FaceState", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ExpressionWeights;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ExpressionWeightConfidences;
		BNM::IL2CPP::Il2CppObject* Status;
		double Time;
		
		
	};
}
