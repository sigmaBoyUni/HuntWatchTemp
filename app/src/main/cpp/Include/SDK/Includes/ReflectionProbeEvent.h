#pragma once
#include <BNMIncludes.hpp>

#undef ReflectionProbeAdded
#undef ReflectionProbeRemoved
namespace GlobalNamespace {
	enum class ReflectionProbeEvent : int
	{
		ReflectionProbeAdded = 0,
		ReflectionProbeRemoved = 1
	};
}
