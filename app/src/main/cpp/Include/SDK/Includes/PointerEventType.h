#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef Down
#undef Up
namespace GlobalNamespace {
	enum class PointerEventType : int
	{
		Default = 0,
		Down = 1,
		Up = 2
	};
}
