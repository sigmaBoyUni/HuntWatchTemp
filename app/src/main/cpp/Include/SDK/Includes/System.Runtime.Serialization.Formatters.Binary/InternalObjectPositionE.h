#pragma once
#include <BNMIncludes.hpp>

#undef Empty
#undef Top
#undef Child
#undef Headers
namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					enum class InternalObjectPositionE : int
					{
						Empty = 0,
						Top = 1,
						Child = 2,
						Headers = 3
					};
				}
			}
		}
	}
}
