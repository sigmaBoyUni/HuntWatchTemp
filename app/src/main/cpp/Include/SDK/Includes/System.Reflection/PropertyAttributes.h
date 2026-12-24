#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef SpecialName
#undef RTSpecialName
#undef HasDefault
#undef Reserved2
#undef Reserved3
#undef Reserved4
#undef ReservedMask
namespace System {
	namespace Reflection {
		enum class PropertyAttributes : int
		{
			None = 0,
			SpecialName = 512,
			RTSpecialName = 1024,
			HasDefault = 4096,
			Reserved2 = 8192,
			Reserved3 = 16384,
			Reserved4 = 32768,
			ReservedMask = 62464
		};
	}
}
