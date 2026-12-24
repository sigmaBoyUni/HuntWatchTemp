#pragma once
#include <BNMIncludes.hpp>

#undef undefined
#undef syncMode
#undef asyncMode
namespace GlobalNamespace {
	enum class StreamReadMode : int
	{
		undefined = 0,
		syncMode = 1,
		asyncMode = 2
	};
}
