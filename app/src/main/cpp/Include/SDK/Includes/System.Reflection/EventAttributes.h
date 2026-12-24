#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef SpecialName
#undef RTSpecialName
#undef ReservedMask
namespace System {
	namespace Reflection {
		enum class EventAttributes : int
		{
			None = 0,
			SpecialName = 512,
			RTSpecialName = 1024,
			ReservedMask = 1024
		};
	}
}
