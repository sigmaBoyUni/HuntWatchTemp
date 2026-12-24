#pragma once
#include <BNMIncludes.hpp>

#undef Normal
#undef TrailingNewLine
#undef NoResourceLookup
namespace GlobalNamespace {
	enum class TraceFormat : int
	{
		Normal = 0,
		TrailingNewLine = 1,
		NoResourceLookup = 2
	};
}
