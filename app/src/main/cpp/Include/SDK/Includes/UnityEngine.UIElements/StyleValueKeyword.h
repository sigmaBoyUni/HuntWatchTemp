#pragma once
#include <BNMIncludes.hpp>

#undef Inherit
#undef Initial
#undef Auto
#undef Unset
#undef True
#undef False
#undef None
namespace UnityEngine {
	namespace UIElements {
		enum class StyleValueKeyword : int
		{
			Inherit = 0,
			Initial = 1,
			Auto = 2,
			Unset = 3,
			True = 4,
			False = 5,
			None = 6
		};
	}
}
