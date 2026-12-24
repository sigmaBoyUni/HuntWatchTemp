#pragma once
#include <BNMIncludes.hpp>

#undef Off
#undef EditorOnly
#undef AlwaysOn
namespace GlobalNamespace {
	enum class OpMode : int
	{
		Off = 0,
		EditorOnly = 1,
		AlwaysOn = 2
	};
}
