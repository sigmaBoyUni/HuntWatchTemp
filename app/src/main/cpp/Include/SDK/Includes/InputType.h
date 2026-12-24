#pragma once
#include <BNMIncludes.hpp>

#undef Standard
#undef AutoCorrect
#undef Password
namespace GlobalNamespace {
	enum class InputType : int
	{
		Standard = 0,
		AutoCorrect = 1,
		Password = 2
	};
}
