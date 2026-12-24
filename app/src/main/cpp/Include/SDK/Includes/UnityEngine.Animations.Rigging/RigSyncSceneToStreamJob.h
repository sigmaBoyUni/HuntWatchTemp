#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct RigSyncSceneToStreamJob
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "RigSyncSceneToStreamJob", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* transformSyncer;
				BNM::IL2CPP::Il2CppObject* propertySyncer;
				BNM::IL2CPP::Il2CppObject* rigWeightSyncer;
				BNM::IL2CPP::Il2CppObject* constraintWeightSyncer;
				void* /*GENERICTYPE*/ rigStates;
				void* /*GENERICTYPE*/ rigConstraintEndIdx;
				void* /*GENERICTYPE*/ modulatedConstraintWeights;
				
				
			};
		}
	}
}
