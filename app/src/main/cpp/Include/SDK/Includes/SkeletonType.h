#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef HandLeft
#undef HandRight
#undef Body
namespace GlobalNamespace {
	enum class SkeletonType : int
	{
		None = -1,
		HandLeft = 0,
		HandRight = 1,
		Body = 2
	};
}
