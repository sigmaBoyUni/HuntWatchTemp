#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct MultiParentConstraintJob
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "MultiParentConstraintJob", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				static float k_Epsilon;
				BNM::IL2CPP::Il2CppObject* driven;
				BNM::IL2CPP::Il2CppObject* drivenParent;
				void* /*GENERICTYPE*/ sourceTransforms;
				void* /*GENERICTYPE*/ sourceWeights;
				void* /*GENERICTYPE*/ sourceOffsets;
				void* /*GENERICTYPE*/ weightBuffer;
				BNM::Structures::Unity::Vector3 positionAxesMask;
				BNM::Structures::Unity::Vector3 rotationAxesMask;
				BNM::IL2CPP::Il2CppObject* $jobWeight$;
				
				
			};
		}
	}
}
