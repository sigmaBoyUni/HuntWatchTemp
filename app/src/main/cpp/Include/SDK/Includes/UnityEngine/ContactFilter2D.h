#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct ContactFilter2D
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ContactFilter2D", BNM::Image("UnityEngine.Physics2DModule.dll"));
		}
		
		bool useTriggers;
		bool useLayerMask;
		bool useDepth;
		bool useOutsideDepth;
		bool useNormalAngle;
		bool useOutsideNormalAngle;
		BNM::IL2CPP::Il2CppObject* layerMask;
		float minDepth;
		float maxDepth;
		float minNormalAngle;
		float maxNormalAngle;
		static float NormalAngleUpperLimit;
		
		
	};
}
