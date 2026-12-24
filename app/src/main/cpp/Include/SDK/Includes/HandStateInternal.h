#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HandStateInternal
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HandStateInternal", BNM::Image("Oculus.VR.dll"));
		}
		
		int Status;
		BNM::IL2CPP::Il2CppObject* RootPose;
		BNM::IL2CPP::Il2CppObject* BoneRotations_0;
		BNM::IL2CPP::Il2CppObject* BoneRotations_1;
		BNM::IL2CPP::Il2CppObject* BoneRotations_2;
		BNM::IL2CPP::Il2CppObject* BoneRotations_3;
		BNM::IL2CPP::Il2CppObject* BoneRotations_4;
		BNM::IL2CPP::Il2CppObject* BoneRotations_5;
		BNM::IL2CPP::Il2CppObject* BoneRotations_6;
		BNM::IL2CPP::Il2CppObject* BoneRotations_7;
		BNM::IL2CPP::Il2CppObject* BoneRotations_8;
		BNM::IL2CPP::Il2CppObject* BoneRotations_9;
		BNM::IL2CPP::Il2CppObject* BoneRotations_10;
		BNM::IL2CPP::Il2CppObject* BoneRotations_11;
		BNM::IL2CPP::Il2CppObject* BoneRotations_12;
		BNM::IL2CPP::Il2CppObject* BoneRotations_13;
		BNM::IL2CPP::Il2CppObject* BoneRotations_14;
		BNM::IL2CPP::Il2CppObject* BoneRotations_15;
		BNM::IL2CPP::Il2CppObject* BoneRotations_16;
		BNM::IL2CPP::Il2CppObject* BoneRotations_17;
		BNM::IL2CPP::Il2CppObject* BoneRotations_18;
		BNM::IL2CPP::Il2CppObject* BoneRotations_19;
		BNM::IL2CPP::Il2CppObject* BoneRotations_20;
		BNM::IL2CPP::Il2CppObject* BoneRotations_21;
		BNM::IL2CPP::Il2CppObject* BoneRotations_22;
		BNM::IL2CPP::Il2CppObject* BoneRotations_23;
		int Pinches;
		float PinchStrength_0;
		float PinchStrength_1;
		float PinchStrength_2;
		float PinchStrength_3;
		float PinchStrength_4;
		BNM::IL2CPP::Il2CppObject* PointerPose;
		float HandScale;
		int HandConfidence;
		int FingerConfidences_0;
		int FingerConfidences_1;
		int FingerConfidences_2;
		int FingerConfidences_3;
		int FingerConfidences_4;
		double RequestedTimeStamp;
		double SampleTimeStamp;
		
		
	};
}
