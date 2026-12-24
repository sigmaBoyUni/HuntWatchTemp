#pragma once
#include <BNMIncludes.hpp>

#undef Exclude
#undef Include
namespace UnityEngine {
	enum class FindObjectsInactive : int
	{
		Exclude = 0,
		Include = 1
	};
}
