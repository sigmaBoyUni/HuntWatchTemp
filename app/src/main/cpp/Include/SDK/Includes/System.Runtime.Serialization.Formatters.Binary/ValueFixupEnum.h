#pragma once
#include <BNMIncludes.hpp>

#undef Empty
#undef Array
#undef Header
#undef Member
namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					enum class ValueFixupEnum : int
					{
						Empty = 0,
						Array = 1,
						Header = 2,
						Member = 3
					};
				}
			}
		}
	}
}
