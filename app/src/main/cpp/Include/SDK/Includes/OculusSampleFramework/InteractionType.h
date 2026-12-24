#pragma once
#include <BNMIncludes.hpp>

#undef Enter
#undef Stay
#undef Exit
namespace OculusSampleFramework {
	enum class InteractionType : int
	{
		Enter = 0,
		Stay = 1,
		Exit = 2
	};
}
