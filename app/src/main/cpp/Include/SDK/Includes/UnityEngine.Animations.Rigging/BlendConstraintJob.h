#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct BlendConstraintJob
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "BlendConstraintJob", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				static int k_BlendTranslationMask;
				static int k_BlendRotationMask;
				BNM::IL2CPP::Il2CppObject* driven;
				BNM::IL2CPP::Il2CppObject* sourceA;
				BNM::IL2CPP::Il2CppObject* sourceB;
				BNM::IL2CPP::Il2CppObject* sourceAOffset;
				BNM::IL2CPP::Il2CppObject* sourceBOffset;
				BNM::IL2CPP::Il2CppObject* blendPosition;
				BNM::IL2CPP::Il2CppObject* blendRotation;
				BNM::IL2CPP::Il2CppObject* positionWeight;
				BNM::IL2CPP::Il2CppObject* rotationWeight;
				BNM::IL2CPP::Il2CppObject* $jobWeight$;
				
				
			};
		}
	}
}
