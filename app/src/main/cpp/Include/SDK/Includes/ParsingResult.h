#pragma once
#include <BNMIncludes.hpp>

#undef Success
#undef InvalidString
#undef EncodingError
namespace GlobalNamespace {
	enum class ParsingResult : int
	{
		Success = 0,
		InvalidString = 1,
		EncodingError = 2
	};
}
