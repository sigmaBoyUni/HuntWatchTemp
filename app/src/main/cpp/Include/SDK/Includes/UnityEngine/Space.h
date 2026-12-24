#pragma once
#include <BNMIncludes.hpp>

#undef World
#undef Self
namespace UnityEngine {
	enum class Space : int
	{
		World = 0,
		Self = 1
	};
}
