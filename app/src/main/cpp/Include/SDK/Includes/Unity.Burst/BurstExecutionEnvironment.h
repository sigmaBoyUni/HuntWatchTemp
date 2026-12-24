#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef NonDeterministic
#undef Deterministic
namespace Unity {
	namespace Burst {
		enum class BurstExecutionEnvironment : int
		{
			Default = 0,
			NonDeterministic = 0,
			Deterministic = 1
		};
	}
}
