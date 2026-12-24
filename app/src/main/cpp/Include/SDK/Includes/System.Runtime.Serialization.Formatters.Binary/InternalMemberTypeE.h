#pragma once
#include <BNMIncludes.hpp>

#undef Empty
#undef Header
#undef Field
#undef Item
namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					enum class InternalMemberTypeE : int
					{
						Empty = 0,
						Header = 1,
						Field = 2,
						Item = 3
					};
				}
			}
		}
	}
}
