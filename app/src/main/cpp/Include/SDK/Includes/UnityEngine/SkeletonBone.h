#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct SkeletonBone
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "SkeletonBone", BNM::Image("UnityEngine.AnimationModule.dll"));
		}
		
		BNM::Structures::Mono::String* name;
		BNM::Structures::Mono::String* parentName;
		BNM::Structures::Unity::Vector3 position;
		BNM::Structures::Unity::Quaternion rotation;
		BNM::Structures::Unity::Vector3 scale;
		
		
	};
}
