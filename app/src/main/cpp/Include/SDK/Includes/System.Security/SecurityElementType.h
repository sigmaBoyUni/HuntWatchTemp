#pragma once
#include <BNMIncludes.hpp>

#undef Regular
#undef Format
#undef Comment
namespace System {
	namespace Security {
		enum class SecurityElementType : int
		{
			Regular = 0,
			Format = 1,
			Comment = 2
		};
	}
}
