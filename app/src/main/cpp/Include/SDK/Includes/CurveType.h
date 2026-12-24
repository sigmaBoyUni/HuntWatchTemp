#pragma once
#include <BNMIncludes.hpp>

#undef ConstantOne
#undef ConstantHalf
#undef ConstantZero
#undef RootOneTailHalf
#undef RootOneTailZero
#undef RootHalfTailOne
#undef RootZeroTailOne
#undef Custom
namespace GlobalNamespace {
	enum class CurveType : int
	{
		ConstantOne = 0,
		ConstantHalf = 1,
		ConstantZero = 2,
		RootOneTailHalf = 3,
		RootOneTailZero = 4,
		RootHalfTailOne = 5,
		RootZeroTailOne = 6,
		Custom = 7
	};
}
