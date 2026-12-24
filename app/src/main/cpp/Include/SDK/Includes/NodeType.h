#pragma once
#include <BNMIncludes.hpp>

#undef ntAny
#undef ntOpen
#undef ntClosed
namespace GlobalNamespace {
	enum class NodeType : int
	{
		ntAny = 0,
		ntOpen = 1,
		ntClosed = 2
	};
}
