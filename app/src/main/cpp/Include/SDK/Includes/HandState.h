#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HandState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HandState", BNM::Image("Oculus.VR.dll"));
		}
		
		int Status;
		BNM::IL2CPP::Il2CppObject* RootPose;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* BoneRotations;
		int Pinches;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* PinchStrength;
		BNM::IL2CPP::Il2CppObject* PointerPose;
		float HandScale;
		int HandConfidence;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* FingerConfidences;
		double RequestedTimeStamp;
		double SampleTimeStamp;
		
		
	};
}
