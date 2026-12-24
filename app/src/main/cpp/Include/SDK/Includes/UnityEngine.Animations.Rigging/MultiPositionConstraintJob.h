#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct MultiPositionConstraintJob
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "MultiPositionConstraintJob", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				static float k_Epsilon;
				BNM::IL2CPP::Il2CppObject* driven;
				BNM::IL2CPP::Il2CppObject* drivenParent;
				BNM::IL2CPP::Il2CppObject* drivenOffset;
				void* /*GENERICTYPE*/ sourceTransforms;
				void* /*GENERICTYPE*/ sourceWeights;
				void* /*GENERICTYPE*/ sourceOffsets;
				void* /*GENERICTYPE*/ weightBuffer;
				BNM::Structures::Unity::Vector3 axesMask;
				BNM::IL2CPP::Il2CppObject* $jobWeight$;
				
				
			};
		}
	}
}
