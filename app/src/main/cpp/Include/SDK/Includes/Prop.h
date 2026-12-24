#pragma once
#include <BNMIncludes.hpp>

#undef doColor
#undef doSpecular
#undef doMetallic
#undef doEmission
#undef doBump
#undef doNone
namespace GlobalNamespace {
	enum class Prop : int
	{
		doColor = 0,
		doSpecular = 1,
		doMetallic = 2,
		doEmission = 3,
		doBump = 4,
		doNone = 5
	};
}
