#pragma once
#include <BNMIncludes.hpp>

#undef North
#undef South
#undef East
#undef West
namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					enum class Cardinal : int
					{
						North = 0,
						South = 1,
						East = 2,
						West = 3
					};
				}
			}
		}
	}
}
