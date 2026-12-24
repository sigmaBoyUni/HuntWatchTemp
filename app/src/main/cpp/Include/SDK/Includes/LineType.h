#pragma once
#include <BNMIncludes.hpp>

#undef SingleLine
#undef MultiLineSubmit
#undef MultiLineNewline
namespace GlobalNamespace {
	enum class LineType : int
	{
		SingleLine = 0,
		MultiLineSubmit = 1,
		MultiLineNewline = 2
	};
}
