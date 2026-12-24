#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct TwistChainConstraintJob
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "TwistChainConstraintJob", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* rootTarget;
				BNM::IL2CPP::Il2CppObject* tipTarget;
				void* /*GENERICTYPE*/ chain;
				void* /*GENERICTYPE*/ steps;
				void* /*GENERICTYPE*/ weights;
				void* /*GENERICTYPE*/ rotations;
				BNM::IL2CPP::Il2CppObject* $jobWeight$;
				
				
			};
		}
	}
}
