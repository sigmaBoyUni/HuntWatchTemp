#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct TwoBoneIKConstraintJob
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "TwoBoneIKConstraintJob", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* root;
				BNM::IL2CPP::Il2CppObject* mid;
				BNM::IL2CPP::Il2CppObject* tip;
				BNM::IL2CPP::Il2CppObject* hint;
				BNM::IL2CPP::Il2CppObject* target;
				BNM::IL2CPP::Il2CppObject* targetOffset;
				BNM::IL2CPP::Il2CppObject* targetPositionWeight;
				BNM::IL2CPP::Il2CppObject* targetRotationWeight;
				BNM::IL2CPP::Il2CppObject* hintWeight;
				BNM::IL2CPP::Il2CppObject* $jobWeight$;
				
				
			};
		}
	}
}
