#pragma once
#include <BNMIncludes.hpp>

#undef StopEmittingAndClear
#undef StopEmitting
namespace UnityEngine {
	enum class ParticleSystemStopBehavior : int
	{
		StopEmittingAndClear = 0,
		StopEmitting = 1
	};
}
