#pragma once
#include <BNMIncludes.hpp>

#undef Empty
#undef Object
#undef Array
namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					enum class InternalObjectTypeE : int
					{
						Empty = 0,
						Object = 1,
						Array = 2
					};
				}
			}
		}
	}
}
