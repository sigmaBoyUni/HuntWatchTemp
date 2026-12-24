#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct DampedTransformJob
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "DampedTransformJob", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				static float k_FixedDt;
				static float k_DampFactor;
				BNM::IL2CPP::Il2CppObject* driven;
				BNM::IL2CPP::Il2CppObject* source;
				BNM::IL2CPP::Il2CppObject* localBindTx;
				BNM::Structures::Unity::Vector3 aimBindAxis;
				BNM::IL2CPP::Il2CppObject* prevDrivenTx;
				BNM::IL2CPP::Il2CppObject* dampPosition;
				BNM::IL2CPP::Il2CppObject* dampRotation;
				BNM::IL2CPP::Il2CppObject* $jobWeight$;
				
				
			};
		}
	}
}
