#pragma once
#include <BNMIncludes.hpp>

#undef Files
#undef Directories
#undef Both
namespace System {
	namespace IO {
		enum class SearchTarget : int
		{
			Files = 1,
			Directories = 2,
			Both = 3
		};
	}
}
