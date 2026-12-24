#pragma once
#include <BNMIncludes.hpp>

#undef InProgress
#undef Success
#undef ConnectionError
#undef ProtocolError
#undef DataProcessingError
namespace GlobalNamespace {
	enum class Result : int
	{
		InProgress = 0,
		Success = 1,
		ConnectionError = 2,
		ProtocolError = 3,
		DataProcessingError = 4
	};
}
