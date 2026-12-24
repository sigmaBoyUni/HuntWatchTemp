#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef Strict
#undef Deterministic
#undef Fast
namespace Unity {
	namespace Burst {
		enum class FloatMode : int
		{
			Default = 0,
			Strict = 1,
			Deterministic = 2,
			Fast = 3
		};
	}
}
