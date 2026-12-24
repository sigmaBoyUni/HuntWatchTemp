#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef StopScrolling
#undef ForwardScrolling
namespace GlobalNamespace {
	enum class NestedInteractionKind : int
	{
		Default = 0,
		StopScrolling = 1,
		ForwardScrolling = 2
	};
}
