#pragma once
#include <BNMIncludes.hpp>

#undef PreferOpaque
#undef PreferMR
namespace GlobalNamespace {
	enum class KeyboardPresentation : int
	{
		PreferOpaque = 0,
		PreferMR = 1
	};
}
