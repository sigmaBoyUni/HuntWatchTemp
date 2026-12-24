#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct OverrideTransformJob
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "OverrideTransformJob", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* driven;
				BNM::IL2CPP::Il2CppObject* source;
				BNM::IL2CPP::Il2CppObject* sourceInvLocalBindTx;
				BNM::Structures::Unity::Quaternion sourceToWorldRot;
				BNM::Structures::Unity::Quaternion sourceToLocalRot;
				BNM::Structures::Unity::Quaternion sourceToPivotRot;
				BNM::IL2CPP::Il2CppObject* spaceIdx;
				BNM::IL2CPP::Il2CppObject* sourceToCurrSpaceRotIdx;
				BNM::IL2CPP::Il2CppObject* position;
				BNM::IL2CPP::Il2CppObject* rotation;
				BNM::IL2CPP::Il2CppObject* positionWeight;
				BNM::IL2CPP::Il2CppObject* rotationWeight;
				BNM::IL2CPP::Il2CppObject* cache;
				BNM::IL2CPP::Il2CppObject* $jobWeight$;
				
				
			};
		}
	}
}
