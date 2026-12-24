#pragma once
#include <BNMIncludes.hpp>

#undef Fixed
#undef Dynamic
#undef Late
#undef OnBeforeRender
namespace GlobalNamespace {
	enum class UpdatePhase : int
	{
		Fixed = 0,
		Dynamic = 1,
		Late = 2,
		OnBeforeRender = 3
	};
}
