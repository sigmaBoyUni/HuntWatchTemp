#pragma once
#include <BNMIncludes.hpp>

#undef Single
#undef Jagged
#undef Rectangular
#undef SingleOffset
#undef JaggedOffset
#undef RectangularOffset
namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					enum class BinaryArrayTypeEnum : int
					{
						Single = 0,
						Jagged = 1,
						Rectangular = 2,
						SingleOffset = 3,
						JaggedOffset = 4,
						RectangularOffset = 5
					};
				}
			}
		}
	}
}
