#pragma once
#include <BNMIncludes.hpp>

#undef Low
#undef Medium
#undef High
#undef Placebo
#undef Custom
namespace Technie {
	namespace PhysicsCreator {
		enum class AutoHullPreset : int
		{
			Low = 0,
			Medium = 1,
			High = 2,
			Placebo = 3,
			Custom = 4
		};
	}
}
