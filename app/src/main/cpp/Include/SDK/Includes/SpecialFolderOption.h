#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef DoNotVerify
#undef Create
namespace GlobalNamespace {
	enum class SpecialFolderOption : int
	{
		None = 0,
		DoNotVerify = 16384,
		Create = 32768
	};
}
