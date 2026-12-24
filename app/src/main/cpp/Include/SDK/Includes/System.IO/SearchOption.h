#pragma once
#include <BNMIncludes.hpp>

#undef TopDirectoryOnly
#undef AllDirectories
namespace System {
	namespace IO {
		enum class SearchOption : int
		{
			TopDirectoryOnly = 0,
			AllDirectories = 1
		};
	}
}
