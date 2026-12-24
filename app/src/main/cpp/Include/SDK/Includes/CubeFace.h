#pragma once
#include <BNMIncludes.hpp>

#undef Bottom
#undef Front
#undef Back
#undef Right
#undef Left
#undef Top
#undef COUNT
namespace GlobalNamespace {
	enum class CubeFace : int
	{
		Bottom = 0,
		Front = 1,
		Back = 2,
		Right = 3,
		Left = 4,
		Top = 5,
		COUNT = 6
	};
}
