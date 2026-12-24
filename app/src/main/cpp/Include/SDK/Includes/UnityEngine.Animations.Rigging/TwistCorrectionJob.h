#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct TwistCorrectionJob
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "TwistCorrectionJob", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* source;
				BNM::Structures::Unity::Quaternion sourceInverseBindRotation;
				BNM::Structures::Unity::Vector3 axisMask;
				void* /*GENERICTYPE*/ twistTransforms;
				void* /*GENERICTYPE*/ twistWeights;
				void* /*GENERICTYPE*/ twistBindRotations;
				void* /*GENERICTYPE*/ weightBuffer;
				BNM::IL2CPP::Il2CppObject* $jobWeight$;
				
				
			};
		}
	}
}
