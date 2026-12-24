#pragma once
#include <BNMIncludes.hpp>

#undef Locked
#undef Limited
#undef Free
namespace UnityEngine {
	enum class ConfigurableJointMotion : int
	{
		Locked = 0,
		Limited = 1,
		Free = 2
	};
}
