#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct Quaternion
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Quaternion", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		float x;
		float y;
		float z;
		float w;
		static UnityEngine::Quaternion* identityQuaternion;
		static float kEpsilon;
		
		
	};
}
