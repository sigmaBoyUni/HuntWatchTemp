#pragma once
#include <BNMIncludes.hpp>

#undef Run
#undef Batched
#undef Parallel
#undef Single
namespace Unity {
	namespace Jobs {
		namespace LowLevel {
			namespace Unsafe {
				enum class ScheduleMode : int
				{
					Run = 0,
					Batched = 1,
					Parallel = 1,
					Single = 2
				};
			}
		}
	}
}
