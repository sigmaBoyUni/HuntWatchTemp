#pragma once
#include <BNMIncludes.hpp>

#undef UseGlobal
#undef Ignore
#undef Collide
namespace UnityEngine {
	enum class QueryTriggerInteraction : int
	{
		UseGlobal = 0,
		Ignore = 1,
		Collide = 2
	};
}
