#pragma once
#include <BNMIncludes.hpp>

#undef Joints
#undef Axes
#undef Bones
namespace GlobalNamespace {
	enum class VisibilityFlags : int
	{
		Joints = 1,
		Axes = 2,
		Bones = 4
	};
}
