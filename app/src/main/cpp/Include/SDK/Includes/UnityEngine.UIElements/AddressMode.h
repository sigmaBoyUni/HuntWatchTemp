#pragma once
#include <BNMIncludes.hpp>

#undef Wrap
#undef Clamp
#undef Mirror
namespace UnityEngine {
	namespace UIElements {
		enum class AddressMode : int
		{
			Wrap = 0,
			Clamp = 1,
			Mirror = 2
		};
	}
}
