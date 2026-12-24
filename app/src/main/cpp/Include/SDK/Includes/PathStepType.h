#pragma once
#include <BNMIncludes.hpp>

#undef Member
#undef WeakListElement
#undef StrongListElement
#undef ArrayElement
namespace GlobalNamespace {
	enum class PathStepType : int
	{
		Member = 0,
		WeakListElement = 1,
		StrongListElement = 2,
		ArrayElement = 3
	};
}
