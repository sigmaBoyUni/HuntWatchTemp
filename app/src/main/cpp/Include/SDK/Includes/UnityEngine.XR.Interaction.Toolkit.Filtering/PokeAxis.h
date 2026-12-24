#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef X
#undef Y
#undef Z
#undef NegativeX
#undef NegativeY
#undef NegativeZ
namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Filtering {
					enum class PokeAxis : int
					{
						None = 0,
						X = 1,
						Y = 2,
						Z = 3,
						NegativeX = 4,
						NegativeY = 5,
						NegativeZ = 6
					};
				}
			}
		}
	}
}
