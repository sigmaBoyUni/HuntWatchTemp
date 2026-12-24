#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct Pose
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Pose", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		BNM::Structures::Unity::Vector3 position;
		BNM::Structures::Unity::Quaternion rotation;
		static UnityEngine::Pose* k_Identity;
		
		
	};
}
