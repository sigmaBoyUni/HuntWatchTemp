#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Hover
#undef Selected
#undef SelectedGlowOut
namespace GlobalNamespace {
	enum class GlowState : int
	{
		None = 0,
		Hover = 1,
		Selected = 2,
		SelectedGlowOut = 3
	};
}
