#pragma once
#include <BNMIncludes.hpp>

#undef NoWrap
#undef Wrap
#undef WrapReverse
namespace UnityEngine {
	namespace UIElements {
		enum class Wrap : int
		{
			NoWrap = 0,
			Wrap = 1,
			WrapReverse = 2
		};
	}
}
