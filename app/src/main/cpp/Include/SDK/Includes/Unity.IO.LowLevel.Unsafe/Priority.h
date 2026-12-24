#pragma once
#include <BNMIncludes.hpp>

#undef PriorityLow
#undef PriorityHigh
namespace Unity {
	namespace IO {
		namespace LowLevel {
			namespace Unsafe {
				enum class Priority : int
				{
					PriorityLow = 0,
					PriorityHigh = 1
				};
			}
		}
	}
}
