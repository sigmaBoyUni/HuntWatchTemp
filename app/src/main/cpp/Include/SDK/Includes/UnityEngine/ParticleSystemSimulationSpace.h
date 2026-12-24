#pragma once
#include <BNMIncludes.hpp>

#undef Local
#undef World
#undef Custom
namespace UnityEngine {
	enum class ParticleSystemSimulationSpace : int
	{
		Local = 0,
		World = 1,
		Custom = 2
	};
}
