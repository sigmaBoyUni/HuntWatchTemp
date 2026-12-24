#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct Vector2
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Vector2", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		float x;
		float y;
		static UnityEngine::Vector2* zeroVector;
		static UnityEngine::Vector2* oneVector;
		static UnityEngine::Vector2* upVector;
		static UnityEngine::Vector2* downVector;
		static UnityEngine::Vector2* leftVector;
		static UnityEngine::Vector2* rightVector;
		static UnityEngine::Vector2* positiveInfinityVector;
		static UnityEngine::Vector2* negativeInfinityVector;
		static float kEpsilon;
		static float kEpsilonNormalSqrt;
		
		
	};
}
