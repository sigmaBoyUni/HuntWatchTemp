#pragma once
#include <BNMIncludes.hpp>

#undef Writer
#undef Reader
#undef Undefined
namespace GlobalNamespace {
	enum class StreamMode : int
	{
		Writer = 0,
		Reader = 1,
		Undefined = 2
	};
}
