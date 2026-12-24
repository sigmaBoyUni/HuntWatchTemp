#pragma once
#include <BNMIncludes.hpp>

#undef Name
#undef DisplayName
#undef Usage
#undef Layout
namespace GlobalNamespace {
	enum class PathComponentType : int
	{
		Name = 0,
		DisplayName = 1,
		Usage = 2,
		Layout = 3
	};
}
