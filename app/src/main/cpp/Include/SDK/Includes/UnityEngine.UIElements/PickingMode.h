#pragma once
#include <BNMIncludes.hpp>

#undef Position
#undef Ignore
namespace UnityEngine {
	namespace UIElements {
		enum class PickingMode : int
		{
			Position = 0,
			Ignore = 1
		};
	}
}
