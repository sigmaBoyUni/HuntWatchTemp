#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct ChainIKConstraintJob
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "ChainIKConstraintJob", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				void* /*GENERICTYPE*/ chain;
				BNM::IL2CPP::Il2CppObject* target;
				BNM::IL2CPP::Il2CppObject* targetOffset;
				void* /*GENERICTYPE*/ linkLengths;
				void* /*GENERICTYPE*/ linkPositions;
				BNM::IL2CPP::Il2CppObject* chainRotationWeight;
				BNM::IL2CPP::Il2CppObject* tipRotationWeight;
				BNM::IL2CPP::Il2CppObject* toleranceIdx;
				BNM::IL2CPP::Il2CppObject* maxIterationsIdx;
				BNM::IL2CPP::Il2CppObject* cache;
				float maxReach;
				BNM::IL2CPP::Il2CppObject* $jobWeight$;
				
				
			};
		}
	}
}
