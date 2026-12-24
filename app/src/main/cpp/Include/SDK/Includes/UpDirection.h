#pragma once
#include <BNMIncludes.hpp>

#undef WorldUp
#undef TransformUp
#undef CameraUp
namespace GlobalNamespace {
	enum class UpDirection : int
	{
		WorldUp = 0,
		TransformUp = 1,
		CameraUp = 2
	};
}
