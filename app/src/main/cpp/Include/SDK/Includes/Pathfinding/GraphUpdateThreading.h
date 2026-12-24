#pragma once
#include <BNMIncludes.hpp>

#undef UnityThread
#undef SeparateThread
#undef UnityInit
#undef UnityPost
#undef SeparateAndUnityInit
namespace Pathfinding {
	enum class GraphUpdateThreading : int
	{
		UnityThread = 0,
		SeparateThread = 1,
		UnityInit = 2,
		UnityPost = 4,
		SeparateAndUnityInit = 3
	};
}
