#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Touch
#undef TouchPro
#undef TouchPlus
namespace GlobalNamespace {
	enum class InteractionProfile : int
	{
		None = 0,
		Touch = 1,
		TouchPro = 2,
		TouchPlus = 4
	};
}
