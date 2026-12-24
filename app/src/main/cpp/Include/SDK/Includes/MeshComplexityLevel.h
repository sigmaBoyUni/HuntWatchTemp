#pragma once
#include <BNMIncludes.hpp>

#undef VerySimple
#undef Simple
#undef Normal
#undef Detailed
#undef VeryDetailed
namespace GlobalNamespace {
	enum class MeshComplexityLevel : int
	{
		VerySimple = 0,
		Simple = 1,
		Normal = 2,
		Detailed = 3,
		VeryDetailed = 4
	};
}
