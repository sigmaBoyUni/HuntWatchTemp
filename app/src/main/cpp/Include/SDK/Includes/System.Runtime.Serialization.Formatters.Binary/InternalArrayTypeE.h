#pragma once
#include <BNMIncludes.hpp>

#undef Empty
#undef Single
#undef Jagged
#undef Rectangular
#undef Base64
namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					enum class InternalArrayTypeE : int
					{
						Empty = 0,
						Single = 1,
						Jagged = 2,
						Rectangular = 3,
						Base64 = 4
					};
				}
			}
		}
	}
}
