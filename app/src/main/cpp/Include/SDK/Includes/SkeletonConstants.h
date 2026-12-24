#pragma once
#include <BNMIncludes.hpp>

#undef MaxHandBones
#undef MaxBodyBones
#undef MaxBones
#undef MaxBoneCapsules
#undef MaxNumMicrogestures
namespace GlobalNamespace {
	enum class SkeletonConstants : int
	{
		MaxHandBones = 24,
		MaxBodyBones = 70,
		MaxBones = 70,
		MaxBoneCapsules = 19,
		MaxNumMicrogestures = 5
	};
}
