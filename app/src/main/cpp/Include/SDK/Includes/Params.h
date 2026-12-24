#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Params
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Params", BNM::Image("Assembly-CSharp.dll"));
		}
		
		static int Stride;
		int InstanceID;
		BNM::IL2CPP::Il2CppObject* Bits;
		int TwoDPlane;
		int m_padding0;
		int PositionParameterMode;
		int RotationParameterMode;
		int ScaleParameterMode;
		int m_padding1;
		float PositionExponentialHalfLife;
		float PositionOscillationHalfLife;
		float PositionOscillationFrequency;
		float PositionOscillationDampingRatio;
		float MoveReactionMultiplier;
		float LinearImpulseMultiplier;
		float RotationExponentialHalfLife;
		float RotationOscillationHalfLife;
		float RotationOscillationFrequency;
		float RotationOscillationDampingRatio;
		float RotationReactionMultiplier;
		float AngularImpulseMultiplier;
		float ScaleExponentialHalfLife;
		float ScaleOscillationHalfLife;
		float ScaleOscillationFrequency;
		float ScaleOscillationDampingRatio;
		BNM::Structures::Unity::Vector3 RotationReactionUp;
		float m_padding2;
		BNM::IL2CPP::Il2CppObject* Instance;
		
		
	};
}
