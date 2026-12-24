#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct Vector3
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Vector3", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		static float kEpsilon;
		static float kEpsilonNormalSqrt;
		float x;
		float y;
		float z;
		static UnityEngine::Vector3* zeroVector;
		static UnityEngine::Vector3* oneVector;
		static UnityEngine::Vector3* upVector;
		static UnityEngine::Vector3* downVector;
		static UnityEngine::Vector3* leftVector;
		static UnityEngine::Vector3* rightVector;
		static UnityEngine::Vector3* forwardVector;
		static UnityEngine::Vector3* backVector;
		static UnityEngine::Vector3* positiveInfinityVector;
		static UnityEngine::Vector3* negativeInfinityVector;
		
		
	};
}
