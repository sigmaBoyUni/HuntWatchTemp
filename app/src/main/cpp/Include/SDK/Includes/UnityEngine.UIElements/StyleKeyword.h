#pragma once
#include <BNMIncludes.hpp>

#undef Undefined
#undef Null
#undef Auto
#undef None
#undef Initial
namespace UnityEngine {
	namespace UIElements {
		enum class StyleKeyword : int
		{
			Undefined = 0,
			Null = 1,
			Auto = 2,
			None = 3,
			Initial = 4
		};
	}
}
