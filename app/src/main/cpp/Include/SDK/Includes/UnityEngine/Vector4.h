#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct Vector4
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Vector4", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		static float kEpsilon;
		float x;
		float y;
		float z;
		float w;
		static UnityEngine::Vector4* zeroVector;
		static UnityEngine::Vector4* oneVector;
		static UnityEngine::Vector4* positiveInfinityVector;
		static UnityEngine::Vector4* negativeInfinityVector;
		
		
	};
}
