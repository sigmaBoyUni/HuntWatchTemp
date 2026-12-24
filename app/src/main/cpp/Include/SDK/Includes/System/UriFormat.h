#pragma once
#include <BNMIncludes.hpp>

#undef UriEscaped
#undef Unescaped
#undef SafeUnescaped
namespace System {
	enum class UriFormat : int
	{
		UriEscaped = 1,
		Unescaped = 2,
		SafeUnescaped = 3
	};
}
