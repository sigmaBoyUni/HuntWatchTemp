#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Ansi
#undef Unicode
#undef Auto
namespace System {
	namespace Runtime {
		namespace InteropServices {
			enum class CharSet : int
			{
				None = 1,
				Ansi = 2,
				Unicode = 3,
				Auto = 4
			};
		}
	}
}
