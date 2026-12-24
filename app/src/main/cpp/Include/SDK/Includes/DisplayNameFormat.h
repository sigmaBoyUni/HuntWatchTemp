#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef WANT_ASSEMBLY
#undef NO_MODIFIERS
namespace GlobalNamespace {
	enum class DisplayNameFormat : int
	{
		Default = 0,
		WANT_ASSEMBLY = 1,
		NO_MODIFIERS = 2
	};
}
