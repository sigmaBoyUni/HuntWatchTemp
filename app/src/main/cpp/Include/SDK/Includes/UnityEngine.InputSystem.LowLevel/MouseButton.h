#pragma once
#include <BNMIncludes.hpp>

#undef Left
#undef Right
#undef Middle
#undef Forward
#undef Back
namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			enum class MouseButton : int
			{
				Left = 0,
				Right = 1,
				Middle = 2,
				Forward = 3,
				Back = 4
			};
		}
	}
}
