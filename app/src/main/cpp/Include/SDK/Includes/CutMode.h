#pragma once
#include <BNMIncludes.hpp>

#undef CutAll
#undef CutDual
#undef CutExtra
namespace GlobalNamespace {
	enum class CutMode : int
	{
		CutAll = 1,
		CutDual = 2,
		CutExtra = 4
	};
}
