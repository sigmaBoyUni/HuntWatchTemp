#pragma once
#include <BNMIncludes.hpp>

#undef Continue
#undef Finish
namespace GlobalNamespace {
	enum class EditState : int
	{
		Continue = 0,
		Finish = 1
	};
}
