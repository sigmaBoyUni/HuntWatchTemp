#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef BeforeNormalize
#undef AfterNormalize
#undef ToConstantBeforeNormalize
namespace GlobalNamespace {
	enum class Clamp : int
	{
		None = 0,
		BeforeNormalize = 1,
		AfterNormalize = 2,
		ToConstantBeforeNormalize = 3
	};
}
