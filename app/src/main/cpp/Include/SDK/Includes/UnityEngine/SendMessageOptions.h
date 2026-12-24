#pragma once
#include <BNMIncludes.hpp>

#undef RequireReceiver
#undef DontRequireReceiver
namespace UnityEngine {
	enum class SendMessageOptions : int
	{
		RequireReceiver = 0,
		DontRequireReceiver = 1
	};
}
