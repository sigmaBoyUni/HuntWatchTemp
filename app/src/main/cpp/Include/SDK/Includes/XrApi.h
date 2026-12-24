#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef CAPI
#undef VRAPI
#undef OpenXR
#undef EnumSize
namespace GlobalNamespace {
	enum class XrApi : int
	{
		Unknown = 0,
		CAPI = 1,
		VRAPI = 2,
		OpenXR = 3,
		EnumSize = 2147483647
	};
}
