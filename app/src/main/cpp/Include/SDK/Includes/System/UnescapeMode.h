#pragma once
#include <BNMIncludes.hpp>

#undef CopyOnly
#undef Escape
#undef Unescape
#undef EscapeUnescape
#undef V1ToStringFlag
#undef UnescapeAll
#undef UnescapeAllOrThrow
namespace System {
	enum class UnescapeMode : int
	{
		CopyOnly = 0,
		Escape = 1,
		Unescape = 2,
		EscapeUnescape = 3,
		V1ToStringFlag = 4,
		UnescapeAll = 8,
		UnescapeAllOrThrow = 24
	};
}
