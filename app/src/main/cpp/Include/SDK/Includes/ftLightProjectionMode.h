#pragma once
#include <BNMIncludes.hpp>

#undef Omni
#undef Cookie
#undef Cubemap
#undef IES
#undef Cone
namespace GlobalNamespace {
	enum class ftLightProjectionMode : int
	{
		Omni = 0,
		Cookie = 1,
		Cubemap = 2,
		IES = 3,
		Cone = 4
	};
}
