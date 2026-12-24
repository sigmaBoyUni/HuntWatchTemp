#pragma once
#include <BNMIncludes.hpp>

#undef Empty
#undef InlineValue
#undef Nested
#undef Reference
#undef Null
namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					enum class InternalMemberValueE : int
					{
						Empty = 0,
						InlineValue = 1,
						Nested = 2,
						Reference = 3,
						Null = 4
					};
				}
			}
		}
	}
}
